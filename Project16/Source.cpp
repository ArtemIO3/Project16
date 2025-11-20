#include<iostream>
#include <string>
using namespace std;

class Animal
{
protected:
	string type;
	int age;
	double weight;
	string food;
public:
	Animal() { age = 0; weight = 0.0; }
	Animal(string t, int a, double w, string f)
	{
		type = t;
		age = a;
		weight = w;
		food = f;
	}
	void Eat()
	{
		cout << "Eat Animal: " << endl;
	}
	void Move()
	{
		cout << "Animal move: " << endl;
	}
	void Print()
	{
		cout << "\nType: " << type << "\nAge: " << age << "\nWeight: " << weight << "\nFood: " << food << endl;
	}
};
class Elephant : public Animal
{
	string mainland;
public:
	Elephant(){}
	Elephant(string t, int a, double w, string f, string m) :Animal(t, a, w, f) {
		mainland = m;
	}
	void Eat()
	{

		cout << "Eats leaves " << endl;
	}
	void Move()
	{

		cout << "Walks" << endl;
	}
	void Print()
	{
		Animal::Print();
		cout << "Mainland: " << mainland << endl;
	}
};
class Penguen : public Animal
{
	string mainland;
public:
	Penguen(){}
	Penguen(string t, int a, double w, string f, string m) :Animal(t, a, w, f) {
		mainland = m;
	}
	void Eat()
	{

		cout << "Eats Fish " << endl;
	}
	void Move()
	{

		cout << "Swim" << endl;
	}
	void Print()
	{
		Animal::Print();
		cout << "Mainland: " << mainland << endl;
	}
};
class Shark : public Animal
{
	int BiteForce;
public:
	Shark() { BiteForce = 0; }
	Shark(string t, int a, double w, string f, int Bi) :Animal(t, a, w, f) {
		BiteForce = Bi;
	}
	void Eat()
	{

		cout << "Eats Fish " << endl;
	}
	void Move()
	{

		cout << "Swim" << endl;
	}
	void Print()
	{
		Animal::Print();
		cout << "BiteForce: " << BiteForce << endl;
	}
};
class Parrot : public Animal
{
	bool speaking;
public:
	Parrot() {}
	Parrot(string t, int a, double w, string f, bool s) :Animal(t, a, w, f) {
		speaking = s;
	}
	void Eat()
	{

		cout << "Eats cereals " << endl;
	}
	void Move()
	{

		cout << "Fly" << endl;
	}
	void Print()
	{
		Animal::Print();
		cout << "Speaking: " << speaking << endl;
	}
};

int main()
{
	Animal* animal = nullptr;

	int choice = 0;

	cout << "1. Elephant " << endl;
	cout << "2. Penguen " << endl;
	cout << "3. Shark " << endl;
	cout << "4. Parrot " << endl;
	cout << "Make your choice: ";

	cin >> choice;

	switch (choice)
	{
	case 1:
		animal = new Elephant;
		break;
	case 2:
		animal = new Penguen;
		break;
	case 3:
		animal = new Shark;
		break;
	case 4:
		animal = new Parrot;
		break;
	}
	animal->Eat();
	animal->Move();
	animal->Print();

	delete animal;
}
