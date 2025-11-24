NAME = bsp

FLAG = -Wextra -Werror -Wall -std=c++98

SRC = bsp.cpp Fixed.cpp main.cpp Point.cpp

OBJ = $(SRC:.cpp=.o)

HDR = Fixed.hpp Point.hpp

all: $(NAME)

$(NAME): $(OBJ)
	c++ $(FLAG) $^ -o $@

%.o: %.cpp $(HDR)
	c++ $(FLAG) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re : fclean all