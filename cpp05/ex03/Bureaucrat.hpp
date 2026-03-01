#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP
#include <iostream>

class AForm;
class Bureaucrat
{
	private:
		const std::string name;
		int grade;
	public:
		Bureaucrat(std::string name, int grade): name(name), grade(grade){};
		Bureaucrat(Bureaucrat &other);
		Bureaucrat& operator=(Bureaucrat& other);
		~Bureaucrat();
		const std::string getName() const;
		int getGrade() const;
		void increment_grade();
		void decrement_grade();
		std::string GradeTooHighException();
		std::string GradeTooLowException();
		friend std::ostream& operator<<(std::ostream& os,const Bureaucrat& obj);
		void signForm(AForm &form);
		void executeForm(AForm const &form) const;



};

#endif