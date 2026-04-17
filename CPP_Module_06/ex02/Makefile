NAME = casting

FLAG = -Wextra -Wall -Werror -std=c++98

SRC = main.cpp Base.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	c++ $(FLAG) $^ -o $@

%.o: %.cpp Base.hpp A.hpp B.hpp C.hpp
	c++ $(FLAG) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all