NAME = forms

FLAG = -Wextra -Werror -Wall -std=c++98

SRC = Bureaucrat.cpp main.cpp AForm.cpp PresidentialPardonForm.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME) : $(OBJ)
	c++ $(FLAG) $^ -o $@

HDR = AForm.hpp Bureaucrat.hpp PresidentialPardonForm.hpp

%.o: %.cpp $(HDR)
	c++ $(FLAG) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean : clean
	rm -f $(NAME)

re : fclean all