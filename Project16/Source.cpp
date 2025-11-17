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
	Elephant obj1("Elephant", 20, 300.000, "Herbivorous", "India");
	obj1.Print();
	obj1.Eat();
	obj1.Move();
	Penguen obj2("Penguen", 5, 40, "carnivorous", "Antarctica");
	obj2.Print();
	obj2.Eat();
	obj2.Move();
	Shark obj3("Shark", 10, 170, "carnivorous", 200);
	obj3.Print();
	obj3.Eat();
	obj3.Move();
	Parrot obj4("Parrot", 4, 10, "Herbivorous", true);
	obj4.Print();
	obj4.Eat();
	obj4.Move();
}