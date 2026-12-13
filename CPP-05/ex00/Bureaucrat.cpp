#include "Bureaucrat.hpp"
#include <iostream>

Bureaucrat::Bureaucrat(void) : name(""), grade(1)
{
}
Bureaucrat::Bureaucrat(const Bureaucrat& other)
{
	if (this != &other)
	{
		this->name = other.getName();
		this->grade = other.getGrade();
	}
}
Bureaucrat& Bureaucrat::operator =(const Bureaucrat& other)
{
	this->name = other.getName();
	if (other.getGrade() >= 1 && other.getGrade() <= 150)
		this->grade = other.getGrade();
	else
	{
		// Throw an exception here (future)
		std::cout << "Error to assign Bureaucrat" << std::endl;
	}
	return (*this);
}
Bureaucrat::~Bureaucrat()
{}
Bureaucrat::Bureaucrat(const std::string& _name, const int _grade): name(_name)
{
	if ((_grade >= 1) && (_grade <= 150))
		grade = _grade;
	// throw exception here (future)
	std::cout << "Error to evaluation Bureaucrat" << std::endl;
}
Bureaucrat& Bureaucrat::operator ++(void)
{
	if ((this->grade - 1 <= 150) && (this->grade - 1 >= 1))
		this->grade--;
	return (*this);
}
Bureaucrat Bureaucrat::operator ++(int)
{
	Bureaucrat tmp(*this);
	if ((this->grade - 1 <= 150) && (this->grade - 1 >= 1))
		this->grade--;
	return (tmp);
}
Bureaucrat& Bureaucrat::operator --(void)
{
	if ((this->grade + 1 <= 150) && (this->grade + 1 >= 1))
		this->grade++;
	return (*this);
}
Bureaucrat Bureaucrat::operator --(int)
{
	Bureaucrat tmp(*this);
	if ((this->grade + 1 <= 150) && (this->grade + 1 >= 1))
		this->grade++;
	return (tmp);
}
void	Bureaucrat::setName(const std::string& _name)
{
	if (this->name != _name)
		this->name = _name;
}
const std::string& Bureaucrat::getName(void) const
{
	return (name);
}
void	Bureaucrat::setGrade(const int _grade)
{
	if ((_grade >= 1) && (_grade <= 150))
		this->grade = _grade;
}
const int& Bureaucrat::getGrade(void) const
{
	return (grade);
}
