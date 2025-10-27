#include "Human.h"
#include "Topic.h"
#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "");

	Human* ivan = new Human("Ivan", "Ivanov", 20, 185, 78);
	Topic* sep = new Topic("basic constructions", *ivan, 10, 95, 342);
	Topic* oct = new Topic(*sep);
	oct->setTopicName("OOP");

	string name = ivan->getName();
	for (int i = 0; i < ivan->getName().length(); ++i) name.at(i) = toupper(ivan->getName().at(i));
	ivan->setName(name);

	cout << sep->getLectorName().getName()[2] << endl;
	cout << ivan->getName().at(2) << endl;

	delete sep; delete oct; delete ivan;

	return 0;
}