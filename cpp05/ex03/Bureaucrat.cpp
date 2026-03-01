#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat(Bureaucrat &other)
{
	grade = other.grade;
};

Bureaucrat::~Bureaucrat()
{
	;
}

Bureaucrat& Bureaucrat::operator=(Bureaucrat& other)
{
	if(this != &other)
		grade = other.grade;
	return (*this);
};
const std::string Bureaucrat::getName() const
{
	return(name);
}
int Bureaucrat::getGrade() const
{
	return(grade);
}
void Bureaucrat::increment_grade()
{
	grade++;
}
void Bureaucrat::decrement_grade()
{
	grade--;
}
std::string Bureaucrat::GradeTooHighException()
{
	std::string val = "grade too high!";
	return(val);
}
std::string Bureaucrat::GradeTooLowException()
{
	std::string val = "grade too low!";
	return (val);
}
void Bureaucrat::executeForm(AForm const &form) const {
    try {
        form.execute(*this);
        std::cout << this->getName() << " executed " << form.getName() << std::endl;
    } catch (std::exception &e) {
        std::cout << this->getName() << " couldn’t execute "
                  << form.getName() << " because " << e.what() << std::endl;
    }
}
void Bureaucrat::signForm(AForm &form) {
    try {
        form.beSigned(*this);
        std::cout << this->getName() << " signed " << form.getName() << std::endl;
    } catch (std::exception &e) {
        std::cout << this->getName() << " couldn’t sign "
                  << form.getName() << " because " << e.what() << std::endl;
    }
}

