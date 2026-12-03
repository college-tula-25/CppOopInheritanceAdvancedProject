#pragma once
#include <iostream>


class Base
{
protected:
	int value;
public:
	Base()
	{
		std::cout << "Base construct\n";
	}
	virtual ~Base()
	{
		std::cout << "Base destruct\n";
	}
};

class Derived : public Base
{
	int size{};
	int* array{};
public:
	Derived(int size)
		: size{ size },
		array{ new int[size] }
	{
		std::cout << "Derived construct\n";
	}

	~Derived() override
	{
		delete[] array;
		std::cout << "Derived destruct\n";
	}
};

