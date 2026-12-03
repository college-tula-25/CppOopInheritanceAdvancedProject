#pragma once
#include <iostream>

class Transport
{
	std::string title;
	double speed;
public:
	Transport(std::string title, double speed)
		: title{ title }, speed{ speed }{}
	Transport() : Transport("", 0){}

	void Title(std::string title)
	{
		this->title = title;
	}
	std::string Title() const
	{
		return this->title;
	}

	double& Speed()
	{
		return this->speed;
	}

	virtual void Move()
	{
		std::cout << "Transport moving\n";
	}
};

class Car : public Transport
{
	int capacity;
public:
	Car(std::string title, double speed, int capacity)
		: Transport(title, speed), capacity{ capacity }{}
	Car(int capacity) : Transport(), capacity{ capacity }{}
	Car() : Car(0){}

	int& Capacity() { return capacity; }

	void Move() override
	{
		std::cout << "Car driving\n";
	}
};

class Taxi : public Car
{
public:
	void Move() override
	{
		std::cout << "Taxi driving\n";
	}
};
