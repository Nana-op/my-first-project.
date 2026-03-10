#include <iostream>
#include <string>

using namespace std;

class Transport
{
protected:
	string marka;
	int speed;

public:
	Transport(string m, int sp) : marka(m), speed(sp) {}

	void print() const
	{
		cout << "[Transport]:" << endl << "Марка = " << marka << "; " << "Скорость = " << speed << "." << endl;
	}
};

class Car : public Transport
{
private:
	int colDoor;

public:
	Car(string m, int sp, int cD) : Transport(m, sp), colDoor(cD) {}

	void addSpeed(int c) { speed += c; }

	void print() const
	{
		cout << "[Car]:" << endl << "Марка = " << marka << "; " << "Скорость = " << speed << "; " << "Количество дверей = " << colDoor << "." << endl;
	}
};


int main()
{
	setlocale(LC_ALL, "Rus");

	Car c("BMW", 180, 4);
	c.print();
	c.addSpeed(20);
	c.print();
}