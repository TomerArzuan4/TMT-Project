# Compiler and flags
CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -I.

# Source files
SRCS = main.cpp \
       commands/ReverseCommand.cpp \
       commands/DoubleCommand.cpp \
       commands/DisplayCommand.cpp \
       core/CommandParser.cpp \
       core/App.cpp \
       io/StandardInput.cpp \
       io/StandardOutput.cpp

# Object files
OBJS = $(SRCS:.cpp=.o)

# Executable name
TARGET = text_processor

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET) $(TARGET).exe
