CXX = g++
CXXFLAGS = -std=c++2a -ggdb
SRC_FOLDER = ./src
TARGET = drill
SOURCE = $(SRC_FOLDER)/drill.cpp

Target2 = ex
Src2 = $(SRC_FOLDER)/ex.cpp

# default rule (executed when you run 'make')
all: $(TARGET) $(Target2)

# Rule to build the final executable
$(TARGET): $(SOURCE) 
	$(CXX) $(CXXFLAGS) $(SOURCE) -o $(TARGET)

$(Target2): $(Src2)
	$(CXX) $(CXXFLAGS) $(Src2) -o $(Target2)


clean: 
	rm -f $(TARGET) $(Target2)

