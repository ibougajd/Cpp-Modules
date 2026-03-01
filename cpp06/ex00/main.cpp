#include "Bureaucrat.hpp"

int main()
{
	try
	{
		Bureaucrat b1("Alice", 2);
		std::cout << b1 << std::endl;
		b1.increment_grade();
		std::cout << "After increment: " << b1 << std::endl;
		b1.increment_grade();
		std::cout << b1.getGrade();
	}
	catch (std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}

	try
	{
		Bureaucrat b2("Bob", 151);
		
	} 
	catch (std::exception &e)
	{
		std::cerr << e.what() << std::endl ;
	}

	try
	{
		Bureaucrat b3("Charlie", 150);
		std::cout << b3 << std::endl;
		b3.decrement_grade();
	}
	catch (std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}

	return 0;
}
