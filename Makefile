# Compiler
CC = gcc

# Flags
CFLAGS = -Wextra -Iinclude -c   # -c supaya hanya compile .c -> .o
LDFLAGS = -lcriterion

# Source & Test files
SRC = $(wildcard src/*.c)
TESTS = $(wildcard test/*_test.c)

# Output directories
BUILD_DIR = build
OBJ_DIR = $(BUILD_DIR)/obj
OBJ_FILES = $(patsubst %.c,$(OBJ_DIR)/%.o,$(SRC) $(TESTS))
TEST_EXEC = $(BUILD_DIR)/all_tests

# Ensure object dir exists
$(shell mkdir -p $(OBJ_DIR))

# Targets
all: $(TEST_EXEC) test

# Compile .c -> .o
$(OBJ_DIR)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $< -o $@

# Link all object files into single executable
$(TEST_EXEC): $(OBJ_FILES)
	$(CC) $^ -o $@ $(LDFLAGS)

# Run tests
test: $(TEST_EXEC)
	@echo "Running all tests..."
	@./$(TEST_EXEC)

# Clean
clean:
	rm -rf $(BUILD_DIR)
