CXX = g++
CXXFLAGS_BASE = -std=c++17 -Wall -Wextra

# Build mode: debug or release (default: debug)
BUILD ?= debug

ifeq ($(BUILD),debug)
    CXXFLAGS = $(CXXFLAGS_BASE) -g -O0 -DDEBUG
    BUILD_DIR = build/debug
else ifeq ($(BUILD),release)
    CXXFLAGS = $(CXXFLAGS_BASE) -O2 -DNDEBUG
    BUILD_DIR = build/release
else
    $(error Invalid BUILD mode. Use 'debug' or 'release')
endif

GTEST_INCLUDE = -I/opt/homebrew/include
GTEST_LIBS = -L/opt/homebrew/lib -lgtest -pthread

SRCS = Calculator.cpp
OBJS = $(addprefix $(BUILD_DIR)/, $(SRCS:.cpp=.o))

TARGET = $(BUILD_DIR)/calculator
TEST_TARGET = $(BUILD_DIR)/calculator_test

.PHONY: all clean test debug release run run-test

all: $(TARGET)

debug:
	$(MAKE) BUILD=debug all

release:
	$(MAKE) BUILD=release all

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

$(TARGET): $(BUILD_DIR)/main.o $(OBJS) | $(BUILD_DIR)
	$(CXX) $(CXXFLAGS) -o $@ $^

$(TEST_TARGET): $(BUILD_DIR)/CalculatorTest.o $(OBJS) | $(BUILD_DIR)
	$(CXX) $(CXXFLAGS) -o $@ $^ $(GTEST_LIBS)

$(BUILD_DIR)/%.o: %.cpp | $(BUILD_DIR)
	$(CXX) $(CXXFLAGS) $(GTEST_INCLUDE) -c $< -o $@

test: $(TEST_TARGET)
	./$(TEST_TARGET)

run: $(TARGET)
	./$(TARGET)

run-test: test

clean:
	rm -rf build

clean-debug:
	rm -rf build/debug

clean-release:
	rm -rf build/release
