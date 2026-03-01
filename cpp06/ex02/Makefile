CC = cc
CXX = c++
CFLAGS =   -I. -Wall -Wextra -Werror
CXXFLAGS = -I. -Wall -Wextra -Werror -std=c++98

TARGET = output

BIN_DIR = bin

SRCS = ./Bureaucrat.cpp ./main.cpp ./ShrubberyCreationForm.cpp ./RobotomyRequestForm.cpp ./PresidentialPardonForm.cpp ./AForm.cpp

OBJS = bin/Bureaucrat.o bin/main.o bin/ShrubberyCreationForm.o bin/RobotomyRequestForm.o bin/PresidentialPardonForm.o bin/AForm.o

vpath %.c  
vpath %.cpp . 

DEPS = $(OBJS:.o=.d)
-include $(DEPS)

.DEFAULT_GOAL := $(TARGET)


all: $(TARGET)

debug: CXXFLAGS += -g
debug: fclean $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

$(BIN_DIR)/%.o: %.c | $(BIN_DIR)
	$(CC) $(CFLAGS) -c -o $@ $< -MMD -MP -MF $(patsubst %.o,%.d,$@)

$(BIN_DIR)/%.o: %.cpp | $(BIN_DIR)
	$(CXX) $(CXXFLAGS) -c -o $@ $< -MMD -MP -MF $(patsubst %.o,%.d,$@)

clean:
	rm -rf $(BIN_DIR)

fclean: clean
	rm -f $(TARGET)

re: fclean all

$(BIN_DIR): 
	mkdir -p $(BIN_DIR)

.PHONY: all clean fclean re

.SECONDARY:
