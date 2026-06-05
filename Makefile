CXX = g++

CXXFLAGS = -Wall -Wextra -O2 -std=c++20 -Iinclude

SRC = $(wildcard src/*.cpp)
OBJ = $(SRC:.cpp=.o)
TESTFILE = test.jlox

TARGET = jlox

$(TARGET): $(OBJ)
	$(CXX) $^ -o $@

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)

run: $(TARGET)
	./$(TARGET) $(TESTFILE)

.PHONY: clean run
