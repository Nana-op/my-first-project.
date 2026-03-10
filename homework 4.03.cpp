#include <iostream>
#include <string>

using namespace std;

class Animal
{
protected:
	string name;
	int age;
public:
	Animal(string n, int a) : name(n), age(a) {}

	void grow() { age++; }

	void info() const
	{
		cout << "[Animal]:" << endl << "Кличка - " << name << "; " << "Возраст - " << age << "." << endl;
	}

};

class Dog : public Animal
{
private:
	string breed;
public:
	Dog(string n, int a, string b) : Animal(n, a), breed(b) {}

	void info() const
	{
		cout << "[Dog]:" << endl << "Кличка - " << name << "; " << "Возраст - " << age << "; " << "Порода - " << breed << "." << endl;
	}
};

class Cat : public Animal
{
private:
	string color;
public:
	Cat(string n, int a, string c) : Animal(n, a), color(c) {}

	void info() const
	{
		cout << "[Cat]:" << endl << "Кличка - " << name << "; " << "Возраст - " << age << "; " << "Цвет - " << color << "." << endl;
	}

};

int main()
{
	setlocale(LC_ALL, "Rus");
	Dog d("Бобик", 4, "дворняга");
	d.info();

	Cat c("Соня", 3, "белая");
	c.info();

	d.grow();
	c.grow();

	d.info();
	c.info();
}