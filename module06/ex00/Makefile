NAME = convert

CXX = c++
CXXFLAGS = -Wall -Werror -Wextra -std=c++98 -g

RM = rm -rf

OBJ_DIR = obj

INCLUDE = include

SRC = src/ScalarConverter.cpp src/main.cpp src/helpers.cpp

OBJ = $(SRC:%.cpp=$(OBJ_DIR)/%.o)
DEP = $(OBJ:.o=.d)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

$(OBJ_DIR)/%.o: %.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) -I$(INCLUDE) -MMD -MP -c $< -o $@

-include $(DEP)

clean:
	$(RM) $(OBJ_DIR)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
