NAME = phonebook

FLAG = -Wextra -Werror -Wall -std=c++98

SRC = \
	main.cpp \
	Contact.cpp \
	PhoneBook.cpp

OBJ = $(SRC:.cpp=.o)
HDR = PhoneBook.hpp Contact.hpp
all : $(NAME)

$(NAME) : $(OBJ)
	c++ $(FLAG) $^ -o $@

%.o : %.cpp $(HDR)
	c++ $(FLAG) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean : clean
	rm -f $(NAME)

re : fclean all