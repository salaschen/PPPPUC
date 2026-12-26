CXX = g++
CXXFLAGS = -std=c++2a -ggdb -Wall
SRC_FOLDER = ./src
TARGET = try
SOURCE = $(SRC_FOLDER)/try.cpp

CONST = const
CONST_SOURCE = $(SRC_FOLDER)/const.cpp

LOGIC = logic
LOGIC_SRC = $(SRC_FOLDER)/logic.cpp

DRILL = drill
DRILL_SRC = $(SRC_FOLDER)/drill.cpp

Ex = ex
Ex_SRC = $(SRC_FOLDER)/exercise.cpp


# default rule (executed when you run 'make')
all: $(TARGET) $(CONST) $(LOGIC) $(DRILL) $(Ex)

# Rule to build the final executable
$(TARGET): $(SOURCE) 
	$(CXX) $(CXXFLAGS) $(SOURCE) -o $(TARGET)

$(CONST): $(CONST_SOURCE)
	$(CXX) $(CXXFLAGS) $(CONST_SOURCE) -o $(CONST)

$(LOGIC): $(LOGIC_SRC)
	$(CXX) $(CXXFLAGS) $(LOGIC_SRC) -o $(LOGIC)

$(DRILL): $(DRILL_SRC)
	$(CXX) $(CXXFLAGS) $(DRILL_SRC) -o $(DRILL)

$(Ex): $(Ex_SRC)
	$(CXX) $(CXXFLAGS) $(Ex_SRC) -o $(Ex)



clean: 
	rm -f $(all) 

