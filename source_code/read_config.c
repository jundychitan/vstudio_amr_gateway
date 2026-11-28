if (!amr_path_join(app_dir, sizeof(app_dir), default_app_dir, default_config_file))
	return 0;
if (!config_read_file(&cfg, app_dir)){
	error("Config File not found", "");
	return (0);
}

if (!config_lookup_int(&cfg, "verbose", &verbose))verbose = 0;	

if (config_lookup_string(&cfg, "location", &str)){
	sprintf(location, str); 
}else{
	sprintf(location, "LOCATION");
}
	
sprintf(location_meterID, "%s_%s", location, meter_id);
	
if (config_lookup_string(&cfg, "remote_ip_address", &str)){
	sprintf(remote_ipAddr, str); 
}else{
	strcpy(remote_ipAddr, default_remote_ipAddr); 
}

if (config_lookup_int(&cfg, "remote_port", &int_val)){
	remote_port = int_val;
}else{
	remote_port = default_remote_port; 
}

if (config_lookup_string(&cfg, "serial_port", &str)){
	sprintf(serial_port, str); 
}else{
	strcpy(serial_port, default_serial_port); 
}

if (config_lookup_int(&cfg, "baudrate", &int_val)){
	baudrate = int_val;
}else{
	baudrate = default_baudrate; 
}

if (!config_lookup_int (&cfg, "time_zone_offset", &time_zone_offset))time_zone_offset = 0;


//Obis code
if (config_lookup_string(&cfg, "V1LN", &str)) {
	sprintf(V1LN, str); 
}
else {
	sprintf(V1LN, "");
}

if (config_lookup_string(&cfg, "V2LN", &str)) {
	sprintf(V2LN, str); 
}
else {
	sprintf(V2LN, "");
}

if (config_lookup_string(&cfg, "V3LN", &str)) {
	sprintf(V3LN, str); 
}
else {
	sprintf(V3LN, "");
}

if (config_lookup_string(&cfg, "IL1", &str)) {
	sprintf(IL1, str); 
}
else {
	sprintf(IL1, "");
}

if (config_lookup_string(&cfg, "IL2", &str)) {
	sprintf(IL2, str); 
}
else {
	sprintf(IL2, "");
}

if (config_lookup_string(&cfg, "IL3", &str)) {
	sprintf(IL3, str); 
}
else {
	sprintf(IL3, "");
}

if (config_lookup_string(&cfg, "WATT_TOTAL", &str)) {
	sprintf(WATT_TOTAL, str); 
}
else {
	sprintf(WATT_TOTAL, "");
}

if (config_lookup_string(&cfg, "WH_TOTAL", &str)) {
	sprintf(WH_TOTAL, str); 
}
else {
	sprintf(WH_TOTAL, "");
}

