#include "AForm.hpp"

AForm::AForm(const std::string &name, int gradeToSign, int gradeToExec)
: _name(name), _signed(false), _gradeToSign(gradeToSign), _gradeToExec(gradeToExec)
{
    if (_gradeToSign < 1 || _gradeToExec < 1)
        throw GradeTooHighException();
    if (_gradeToSign > 150 || _gradeToExec > 150)
        throw GradeTooLowException();
}

AForm::AForm(const AForm &other)
: _name(other._name), _signed(other._signed),
  _gradeToSign(other._gradeToSign), _gradeToExec(other._gradeToExec) {}

AForm &AForm::operator=(const AForm &other) {
    if (this != &other)
        _signed = other._signed; // const members unchanged
    return *this;
}

AForm::~AForm() {}

const std::string &AForm::getName() const { return _name; }
bool AForm::isSigned() const { return _signed; }
int AForm::getGradeToSign() const { return _gradeToSign; }
int AForm::getGradeToExec() const { return _gradeToExec; }

void AForm::beSigned(const Bureaucrat &b) {
    if (b.getGrade() > _gradeToSign)
        throw GradeTooLowException();
    _signed = true;
}

void AForm::execute(const Bureaucrat &executor) const {
    if (!_signed)
        throw NotSignedException();
    if (executor.getGrade() > _gradeToExec)
        throw GradeTooLowException();
    action();
}

const char *AForm::GradeTooHighException::what() const throw() {
    return "Form grade too high";
}
const char *AForm::GradeTooLowException::what() const throw() {
    return "Form grade too low";
}
const char *AForm::NotSignedException::what() const throw() {
    return "Form is not signed";
}

std::ostream &operator<<(std::ostream &os, const AForm &f) {
    os << "Form " << f.getName() << ", signed: " << (f.isSigned() ? "yes" : "no")
       << ", sign grade: " << f.getGradeToSign()
       << ", exec grade: " << f.getGradeToExec();
    return os;
}
