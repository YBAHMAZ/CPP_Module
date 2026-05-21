NAME = serialize

FLAG = -Wextra -Wall -Werror -std=c++98

SRC = main.cpp Serializer.cpp Data.cpp

OBJ = $(SRC:.cpp=.o)

HDR = Serializer.hpp Data.hpp

all: $(NAME)

$(NAME): $(OBJ)
	c++ $(FLAG) $^ -o $@


%.o: %.cpp $(HDR)
	c++ $(FLAG) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all