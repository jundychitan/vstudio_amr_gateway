CC := gcc
PROJECT_ROOT := $(abspath $(dir $(lastword $(MAKEFILE_LIST)))/..)
TEST_SOURCE := $(PROJECT_ROOT)/tests/warning_fixes.c
TEST_OUTPUT := $(PROJECT_ROOT)/tests/build/warning_fixes
SOURCES := $(TEST_SOURCE) $(wildcard $(PROJECT_ROOT)/source_code/*.c $(PROJECT_ROOT)/source_code/*.h)

.PHONY: test
test: $(TEST_OUTPUT)
	"$(TEST_OUTPUT)"

$(TEST_OUTPUT): $(SOURCES)
	mkdir -p "$(dir $@)"
	$(CC) -O0 -g -Werror -ffunction-sections "$(TEST_SOURCE)" -Wl,--gc-sections -lpthread -lm -lrt -ldl -lconfig -o "$@"
