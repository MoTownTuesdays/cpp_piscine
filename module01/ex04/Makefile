NAME = sed_for_winners

CXX = c++
CXX_FLAGS = -Wall -Werror -Wextra --std=c++98 -g -fno-limit-debug-info

SRC = main.cpp

RM = rm -f

OBJ = $(SRC:%.cpp=%.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXX_FLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp
	$(CXX) $(CXX_FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)
	find . -type f -name "*.replace" -delete

re: fclean all

.PHONY: all clean fclean re
