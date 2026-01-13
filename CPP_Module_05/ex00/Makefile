NAME = bureaucrat

FLAG = -Wextra -Werror -Wall -std=c++98

SRC = Bureaucrat.cpp  main.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME) : $(OBJ)
	c++ $(FLAG) $^ -o $@

%.o: %.cpp Bureaucrat.hpp
	c++ $(FLAG) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean : clean
	rm -f $(NAME)

re : fclean all