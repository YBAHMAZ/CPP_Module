NAME = animal

FLAG = -Wextra -Werror -Wall -std=c++98

SRC = Animal.cpp  Cat.cpp  main.cpp  Dog.cpp Brain.cpp WrongAnimal.cpp  WrongCat.cpp

OBJ = $(SRC:.cpp=.o)

HDR = Animal.hpp Dog.hpp Cat.hpp Brain.hpp WrongAnimal.hpp  WrongCat.hpp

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