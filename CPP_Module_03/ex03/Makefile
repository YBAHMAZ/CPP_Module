NAME = DiamondTrap

FLAG = -Wextra -Werror -Wall -std=c++98

SRC = ClapTrap.cpp  DiamondTrap.cpp  FragTrap.cpp  main.cpp  ScavTrap.cpp

OBJ = $(SRC:.cpp=.o)

HDR = ClapTrap.hpp  DiamondTrap.hpp  FragTrap.hpp  ScavTrap.hpp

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