#pragma once
#include <numbers>

class Shape
{
	int x, y;
public:
	virtual double Area() = 0;
	virtual double Perimetr() = 0;
};

class Shape2D : public Shape
{

};

class Rectangle : public Shape
{
	double width, height;
public:
	Rectangle(double width, double height):
		width{ width }, height{ height }{}
	Rectangle() : Rectangle(0, 0){}

	double& Width() { return width; }
	double& Height() { return height; }
	double Area() override { return width * height; }
	double Perimetr() override { return 2 * (width + height); }
};

class Circle : public Shape
{
	double radius;
public:
	Circle(double radius) : radius{ radius } {}
	Circle() : Circle(0) {}

	double& Radius() { return radius; }
	double Area() override { return 2 * std::numbers::pi * radius; }
	double Perimetr() override { return std::numbers::pi * radius * radius; }
};
