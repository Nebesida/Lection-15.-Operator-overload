#include "Human.h"
#include "Validate.h"
#include <iostream>

Human::~Human() {}

Human::Human(std::string name, std::string surname, int age, int height, int weight)
{
	this->name = validate::corretcAlpha(name);
	this->surname = validate::corretcAlpha(surname);
	this->age = validate::correctCount(age);
	this->height = validate::correctCount(height);
	this->weight = validate::correctCount(weight);
}

Human::Human(std::string name, std::string surname, int age, int height)
{
	this->name = validate::corretcAlpha(name);
	this->surname = validate::corretcAlpha(surname);
	this->age = validate::correctCount(age);
	this->height = validate::correctCount(height);
}

Human::Human(std::string name, std::string surname, int age)
{
	this->name = validate::corretcAlpha(name);
	this->surname = validate::corretcAlpha(surname);
	this->age = validate::correctCount(age);
}

Human::Human(std::string name, std::string surname)
{
	this->name = validate::corretcAlpha(name);
	this->surname = validate::corretcAlpha(surname);
}

Human::Human(std::string name)
{
	this->name = validate::corretcAlpha(name);
}

Human::Human(const Human& other)
{
	this->name = other.name;
	this->surname = other.surname;
	this->age = other.age;
	this->height = other.height;
	this->weight = other.weight;
}

std::string Human::getName()
{
	return name;
}

void Human::setName(std::string name)
{
	this->name = validate::corretcAlpha(name);
}

std::string Human::getSurname()
{
	return surname;
}

void Human::setSurname(std::string surname)
{
	this->surname = validate::corretcAlpha(surname);
}

int Human::getAge() const
{
	return age;
}

void Human::setAge(int age)
{
	this->age = validate::correctCount(age);
}

int Human::getHeight() const
{
	return height;
}

void Human::setHeight(int height)
{
	this->height = validate::correctCount(height);
}

int Human::getWeight() const
{
	return weight;
}

void Human::setWeight(int weight)
{
	this->weight = validate::correctCount(weight);
}

Human& Human::operator++()
{
	++weight;
	return *this;
}

Human& Human::operator--()
{
	if (weight > 0)
	{
		--weight;
		return *this;
	}
	else
	{
		std::cout << "¬аш вес меньше 0" << std::endl;
		return *this;
	}
}

Human Human::operator++(int)
{
	Human obj(*this);
	++*this;
	return obj;
}

Human Human::operator--(int)
{
	Human obj(*this);
	--*this;
	return obj;
}

bool Human::operator<(Human& other)
{
	return this->age < other.age;
}

bool Human::operator>(Human& other)
{
	return this->age > other.age;
}

bool Human::operator==(Human& other)
{
	return this->age == other.age;
}

void Human::displayHuman() {
	std::cout << name << std::endl << surname << std::endl;
	std::cout << age << std::endl << height << std::endl << weight << std::endl;
}