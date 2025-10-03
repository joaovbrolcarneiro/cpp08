# makefile for ex00 - easyfind
# compiler and flags
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

# target name
NAME = easyfind

# source files
SRCS = main.cpp

# object files
OBJS = $(SRCS:.cpp=.o)

# default target
all: $(NAME)

# build executable
$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)

# compile source files to object files
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# clean object files
clean:
	rm -f $(OBJS)

# clean everything
fclean: clean
	rm -f $(NAME)

# rebuild everything
re: fclean all

# run with valgrind to check for memory leaks
test: $(NAME)
	@echo "running easyfind tests..."
	@./$(NAME)
	@echo "running valgrind memory check..."
	@valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./$(NAME)

# phony targets
.PHONY: all clean fclean re test

