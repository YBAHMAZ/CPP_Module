NAME = moreZombies

FLAG = -Wextra -Wall -Werror -std=c++98

SRC = \
	main.cpp \
	zombieHorde.cpp \
	Zombie.cpp

OBJ = $(SRC:.cpp=.o)

all : $(NAME)

$(NAME) : $(OBJ)
	c++ $(FLAG) $^ -o $@

%.o : %.cpp Zombie.hpp
	c++ $(FLAG) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
