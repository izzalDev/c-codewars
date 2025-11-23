# Compiler
CC = gcc

# Flags
CFLAGS = -Wextra -Iinclude
LDFLAGS = -lcriterion

# Source & Test files
SRC = $(wildcard src/*.c)
TESTS = $(wildcard test/*_test.c)

# Output directories
BUILD_DIR = build
TEST_BUILD_DIR = $(BUILD_DIR)/test

# Targets
all: test

# Compile test executables
$(TEST_BUILD_DIR)/%: test/%.c $(SRC)
	@mkdir -p $(TEST_BUILD_DIR)
	$(CC) $(CFLAGS) $^ -o $@ $(LDFLAGS)

# Default target: run all tests
test: $(patsubst test/%.c,$(TEST_BUILD_DIR)/%,$(TESTS))
	@echo "Running all tests..."
	@for t in $(TEST_BUILD_DIR)/*; do \
		echo "=== Running $$t ==="; \
		$$t; \
	done

# Clean build artifacts
clean:
	rm -rf $(BUILD_DIR)
