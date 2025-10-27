#include "Topic.h"
#include "Validate.h"
#include <iostream>

Topic::~Topic(){}

Topic::Topic(std::string topicName, Human lectorName, int lectsCount, int tasksCount, int topicSize)
{
	this->topicName = validate::corretcAlpha(topicName);
	this->lectorName = lectorName;
	this->lectsCount = validate::correctCount(lectsCount);
	this->tasksCount = validate::correctCount(tasksCount);
	this->topicSize = validate::correctCount(topicSize);
}

Topic::Topic(std::string topicName, Human lectorName, int lectsCount, int tasksCount)
{
	this->topicName = validate::corretcAlpha(topicName);
	this->lectorName = lectorName;
	this->lectsCount = validate::correctCount(lectsCount);
	this->tasksCount = validate::correctCount(tasksCount);
}

Topic::Topic(std::string topicName, Human lectorName, int lectsCount)
{
	this->topicName = validate::corretcAlpha(topicName);
	this->lectorName = lectorName;
	this->lectsCount = validate::correctCount(lectsCount);
}

Topic::Topic(std::string topicName, Human lectorName)
{
	this->topicName = validate::corretcAlpha(topicName);
	this->lectorName = lectorName;
}

Topic::Topic(std::string topicName)
{
	this->topicName = validate::corretcAlpha(topicName);
}

Topic::Topic(const Topic& other)
{
	this->topicName = other.topicName;
	this->lectorName = other.lectorName;
	this->lectsCount = other.lectsCount;
	this->tasksCount = other.tasksCount;
	this->topicSize = other.topicSize;
}

void Topic::setTopicName(std::string topicName) {
	this->topicName = validate::corretcAlpha(topicName);
}

std::string Topic::getTopicName() {
	return topicName;
}

void Topic::setLectorName(Human lectorName) {
	this->lectorName = lectorName;
}

Human Topic::getLectorName() {
	return lectorName;
}

void Topic::setLectsCount(int lectsCount) {
	this->lectsCount = validate::correctCount(lectsCount);
}

int Topic::getLectsCount() const {
	return lectsCount;
}

void Topic::setTasksCount(int tasksCount)
{
	this->tasksCount = validate::correctCount(tasksCount);
}

int Topic::getTasksCount() const
{
	return tasksCount;
}

void Topic::setTopicSize(int topicSize) {
	this->topicSize = validate::correctCount(topicSize);
}

int Topic::getTopicSize() const
{
	return topicSize;
}

Topic& Topic::operator++()
{
	topicSize+=10;
	return *this;
}

Topic& Topic::operator--()
{
	if (topicSize >= 10)
	{
		topicSize-=10;
		return *this;
	}
	else
	{
		std::cout << "Количество страниц темы меньше 10!" << std::endl;
		return *this;
	}
}

Topic Topic::operator++(int)
{
	Topic obj(*this);
	++*this;
	return obj;
}

Topic Topic::operator--(int)
{
	Topic obj(*this);
	--*this;
	return obj;
}

bool Topic::operator<(Topic& other)
{
	return this->topicSize < other.topicSize;
}

bool Topic::operator>(Topic& other)
{
	return this->topicSize > other.topicSize;
}

bool Topic::operator==(Topic& other)
{
	return this->topicSize == other.topicSize;
}

void Topic::displayTopic() {
	std::cout << "Название темы: " << topicName << std::endl;
	std::cout << "Имя лектора: " << lectorName.getName() << std::endl;
	std::cout << "Количество лекций темы: " << lectsCount << std::endl;
	std::cout << "Количество задач в теме: " << tasksCount << std::endl;
	std::cout << "Размер темы в страницах: " << topicSize << std::endl;
	std::cout << "__________________________" << std::endl;
}