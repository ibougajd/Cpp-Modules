#include "AForm.hpp"
#include "Bureaucrat.hpp"

// Exceptions
const char* AForm::GradeTooHighException::what() const throw() {
    return "AForm: grade too high";
}
const char* AForm::GradeTooLowException::what() const throw() {
    return "AForm: grade too low";
}
const char* AForm::FormNotSignedException::what() const throw() {
    return "AForm: form not signed";
}

// Constructor
AForm::AForm(const std::string &name, int gradeToSign, int gradeToExecute)
: _name(name), _isSigned(false),
  _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
    if (gradeToSign < 1 || gradeToExecute < 1)
        throw GradeTooHighException();
    if (gradeToSign > 150 || gradeToExecute > 150)
        throw GradeTooLowException();
}

// Copy constructor
AForm::AForm(const AForm &other)
: _name(other._name), _isSigned(other._isSigned),
  _gradeToSign(other._gradeToSign), _gradeToExecute(other._gradeToExecute) {}

// Assignment
AForm &AForm::operator=(const AForm &other) {
    if (this != &other)
        _isSigned = other._isSigned;
    return *this;
}

// Destructor
AForm::~AForm() {}

// Getters
const std::string &AForm::getName() const { return _name; }
bool AForm::getIsSigned() const { return _isSigned; }
int AForm::getGradeToSign() const { return _gradeToSign; }
int AForm::getGradeToExecute() const { return _gradeToExecute; }

// beSigned
void AForm::beSigned(const Bureaucrat &bureaucrat) {
    if (bureaucrat.getGrade() > _gradeToSign)
        throw GradeTooLowException();
    _isSigned = true;
}

// execute
void AForm::execute(Bureaucrat const &executor) const {
    if (!_isSigned)
        throw FormNotSignedException();
    if (executor.getGrade() > _gradeToExecute)
        throw GradeTooLowException();
    doAction();
}

// <<
std::ostream &operator<<(std::ostream &out, const AForm &form) {
    out << "Form: " << form.getName()
        << ", signed: " << (form.getIsSigned() ? "yes" : "no")
        << ", grade sign: " << form.getGradeToSign()
        << ", grade exec: " << form.getGradeToExecute();
    return out;
}
