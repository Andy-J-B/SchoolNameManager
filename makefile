# Compiler
CXX = g++

# Compiler flags
CXXFLAGS = -Wall -g

# Target executable
TARGET = main

# Build target
$(TARGET): main.o hashmap.o
	$(CXX) $(CXXFLAGS) -o $(TARGET) main.o hashmap.o

# Object files
hashmap.o: hashmap.cpp hashmap.h student.h
	$(CXX) $(CXXFLAGS) -c hashmap.cpp

main.o: main.cpp hashmap.h
	$(CXX) $(CXXFLAGS) -c main.cpp

# Clean
clean:
	rm -f *.o $(TARGET)
