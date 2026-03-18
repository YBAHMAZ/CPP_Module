#include "Form.hpp"

int main()
{
	try
	{
		Bureaucrat b("Ayoub", 10);
		Form f("Youssef", 15, 3);

		b.signForm(f);

		Form o;
		o = f;
		std::cout << o;
		b.decrementGrade();
		b.decrementGrade();
		b.decrementGrade();
		b.decrementGrade();
		b.decrementGrade();
		b.signForm(o);
	}
	catch (std::exception &e)
	{
		std::cout << "Error: " << e.what() << "\n";
		return 1;
	}
}