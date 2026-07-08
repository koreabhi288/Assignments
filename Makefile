CXX = g++
CXXFLAGS = -std=c++14 -Wall

TARGET = shapes_app
SOURCES = main.cpp Shape.cpp FileManager.cpp
OBJECTS = $(SOURCES:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJECTS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJECTS) $(TARGET) shapes_output.txt

.PHONY: all clean
