#pragma once
#include <iostream>

class IPrintable
{
public:
	virtual void Print() = 0;
};

class Document
{

};

class Book : public Document, public IPrintable
{
	std::string title;
	std::string author;
	int pages;
public:
	void Print() override
	{
		// code
	}
};

