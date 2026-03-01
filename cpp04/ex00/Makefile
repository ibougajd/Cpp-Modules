CC = cc
CXX = c++
CFLAGS =   -I. -Wall -Wextra -Werror
CXXFLAGS = -I. -Wall -Wextra -Werror -g -std=c++98

TARGET = output

BIN_DIR = bin

SRCS = ./main.cpp ./Animal.cpp ./Dog.cpp ./Cat.cpp

OBJS = bin/main.o bin/Animal.o bin/Dog.o bin/Cat.o

vpath %.c  
vpath %.cpp . 

.DEFAULT_GOAL := $(TARGET)


all: $(TARGET)

debug: CXXFLAGS += -g
debug: fclean $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

$(BIN_DIR)/%.o: %.c | $(BIN_DIR)
	$(CC) $(CFLAGS) -c -o $@ $<

$(BIN_DIR)/%.o: %.cpp | $(BIN_DIR)
	$(CXX) $(CXXFLAGS) -c -o $@ $<

clean:
	rm -rf $(BIN_DIR)

fclean: clean
	rm -f $(TARGET)

re: fclean all
$(BIN_DIR): 
	mkdir -p $(BIN_DIR)
.PHONY: all clean fclean re
.SECONDARY:
