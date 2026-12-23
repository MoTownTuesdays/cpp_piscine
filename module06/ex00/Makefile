NAME = convert

CXX = c++
CXXFLAGS = -Wall -Werror -Wextra -std=c++98

RM = rm -rf

OBJ_DIR = obj
SRC_DIR = src
INCLUDE = include

SRC_FILES = ScalarConverter.cpp main.cpp helpers.cpp

OBJ = $(addprefix $(OBJ_DIR)/, $(SRC_FILES:.cpp=.o))
DEP = $(OBJ:.o=.d)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) -I$(INCLUDE) -MMD -MP -c $< -o $@

-include $(DEP)

clean:
	$(RM) $(OBJ_DIR)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
