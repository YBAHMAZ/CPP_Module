NAME = violence

FLAG = -Wextra -Wall -Werror -std=c++98

SRC = \
	HumanA.cpp \
	HumanB.cpp \
	main.cpp \
	Weapon.cpp

HDR = HumanA.hpp  HumanB.hpp  Weapon.hpp

OBJ = $(SRC:.cpp=.o)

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