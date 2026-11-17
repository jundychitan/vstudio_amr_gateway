#define main gateway_main
#include "../source_code/amr_gateway_rev201.c"
#undef main

int main(void)
{
	char text[] = " \"Meter 123\"\r\n";
	char long_text[128];
	char fields[] = "serial=123,model=AMR";
	char output[32];
	char small_output[4];
	unsigned char timestamp[] = {26, 11, 17, 13, 45, 59};
	unsigned char payload[] = {1, 3, 0, 0, 0, 10};
	unsigned char *packet;
	int sockets[2];
	unsigned char received[sizeof(payload)];
	size_t received_count = 0;

	verbose = 0;
	assert(strcmp(_trim(text), "Meter123") == 0);
	memset(long_text, 'x', sizeof(long_text) - 1);
	long_text[sizeof(long_text) - 1] = '\0';
	assert(strcmp(_trim(long_text), "") == 0);
	assert(strcmp(names(fields, 0), "serial") == 0);
	assert(strcmp(values(fields, "model"), "AMR") == 0);
	assert(strcmp(values(fields, "missing"), "") == 0);
	assert(strcmp(_strings(long_text, 0, ','), "") == 0);

	assert(format_ansi_time(output, sizeof(output), timestamp, true));
	assert(strcmp(output, "2026-11-17 13:45:59") == 0);
	assert(format_ansi_time(output, sizeof(output), timestamp, false));
	assert(strcmp(output, "2026-11-17 13:45") == 0);
	assert(!format_ansi_time(small_output, sizeof(small_output), timestamp, true));
	assert(small_output[0] == '\0');
	timestamp[1] = 13;
	assert(!format_ansi_time(output, sizeof(output), timestamp, true));
	assert(output[0] == '\0');
	assert(strcmp(convert_iec_time("0261117134559"), "2026-11-17 13:45:59") == 0);
	assert(strcmp(convert_iec_time("short"), "") == 0);
	assert(strcmp(revert_iec_time("2026-11-17 13:45:59"), "0261117134559") == 0);

	LP_STRING parsed = parse_lp_iec("(date)(0000)(15)(1)");
	assert(parsed.count == 4);
	assert(strcmp(parsed.lp_col[1], "0000") == 0);
	parsed = parse_lp_iec("(missing terminator");
	assert(parsed.count == 0);

	packet = assemble_modbusPacket(sizeof(payload), payload);
	assert(memcmp(packet, payload, sizeof(payload)) == 0);
	assert(packet[6] == 0xC5 && packet[7] == 0xCD);

	assert(socketpair(AF_UNIX, SOCK_STREAM, 0, sockets) == 0);
	send_tcp(sockets[0], payload, sizeof(payload));
	while (received_count < sizeof(received)) {
		ssize_t n = read(sockets[1], received + received_count,
		                 sizeof(received) - received_count);
		assert(n > 0);
		received_count += (size_t)n;
	}
	assert(memcmp(received, payload, sizeof(payload)) == 0);
	close(sockets[0]);
	close(sockets[1]);

	puts("Warning-fix helper tests passed");
	return 0;
}
