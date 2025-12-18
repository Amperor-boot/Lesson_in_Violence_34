#pragma once
#define PLANG 1251

#include <conio.h>
#include <iostream>
#include <limits.h>
#include <stdlib.h>
#include <windows.h>

//Getting access to the identifiers in the std namespace without needing to prefix them with std::
using namespace std;

class Quadrangle
{
protected:
	uint16_t angle[4] = { 90, 90, 90, 90 };
	uint16_t length[4] = { 0, 0, 0, 0 };

public:
	Quadrangle(uint16_t new_angle[], uint16_t new_length[]) : angle{ *new_angle }, length{ *new_length }
	{
		angle[3] = new_angle[3];
		angle[2] = new_angle[2];
		angle[1] = new_angle[1];
		angle[0] = new_angle[0];

		length[3] = new_length[3];
		length[2] = new_length[2];
		length[1] = new_length[1];
		length[0] = new_length[0];
	}

	virtual ~Quadrangle()
	{
		cout << "Freeing up a memory from the quadrangle parent class" << endl;
	}

	virtual void print_info()
	{
		cout << "Creating the quadrangle with the following parameters:" << endl;
		for (uint16_t i = 0; i < 4; i++)
		{
			cout << length[i] << "\tmm with\t" << angle[i] << "\tdegrees" << endl;
		}
	}
};

class Triangle
{
protected:
	uint16_t angle[3] = { 0, 0, 0 };
	uint16_t length[3] = { 0, 0, 0 };

public:
	Triangle(uint16_t new_angle[], uint16_t new_length[]) : angle{ *new_angle }, length{ *new_length }
	{
		angle[2] = new_angle[2];
		angle[1] = new_angle[1];
		angle[0] = new_angle[0];

		length[2] = new_length[2];
		length[1] = new_length[1];
		length[0] = new_length[0];
	}

	virtual ~Triangle()
	{
		cout << "Freeing up a memory from the triangle parent class" << endl;
	}

	virtual void print_info()
	{
		cout << "Creating the triangle with the following parameters:" << endl;
		for (uint16_t i = 0; i < 3; i++)
		{
			cout << length[i] << "\tmm with\t" << angle[i] << "\tdegrees" << endl;
		}
	}
};

class Right : public Triangle
{
public:
	Right(uint16_t custom_angle[], uint16_t custom_length[]) : Triangle(angle, length)
	{
		angle[2] = 90;
		angle[1] = custom_angle[1];
		angle[0] = custom_angle[0];

		length[2] = custom_length[2];
		length[1] = custom_length[1];
		length[0] = custom_length[0];
	}

	~Right()
	{
		cout << "Freeing up a memory from the Right Triangle child class" << endl;
	}

	void print_info() override
	{
		cout << "Initializing the Right Triangle successful" << endl;
		Triangle::print_info();
	}
};

class Isosceles : public Triangle
{
public:
	Isosceles(uint16_t custom_angle[], uint16_t custom_length[]) : Triangle(angle, length)
	{
		angle[2] = angle[0] = custom_angle[0];
		angle[1] = custom_angle[1];

		length[2] = length[0] = custom_length[0];;
		length[1] = custom_length[1];
	}

	~Isosceles()
	{
		cout << "Freeing up a memory from the Isosceles Triangle child class" << endl;
	}

	void print_info() override
	{
		cout << "Initializing the Isosceles Triangle successful" << endl;
		Triangle::print_info();
	}
};

class Equilateral : public Triangle
{
public:
	Equilateral(uint16_t custom_size) : Triangle(angle, length)
	{
		angle[2] = angle[1] = angle[0] = 60;
		length[2] = length[1] = length[0] = custom_size;
	}

	~Equilateral()
	{
		cout << "Freeing up a memory from the Equilateral Triangle child class" << endl;
	}

	void print_info() override
	{
		cout << "Initializing the Equilateral Triangle successful" << endl;
		Triangle::print_info();
	}
};

class Rectangle : public Quadrangle
{
public:
	Rectangle(uint16_t custom_length[]) : Quadrangle(angle, length)
	{
		angle[3] = angle[2] = angle[1] = angle[0] = 90;

		length[3] = length[1] = custom_length[1];
		length[2] = length[0] = custom_length[0];
	}

	~Rectangle()
	{
		cout << "Freeing up a memory from the Rectangle child class" << endl;
	}

	void print_info() override
	{
		cout << "Initializing the Rectangle successful" << endl;
		Quadrangle::print_info();
	}
};

class Square : public Quadrangle
{
public:
	Square(uint16_t custom_size) : Quadrangle(angle, length)
	{
		angle[3] = angle[2] = angle[1] = angle[0] = 90;

		length[3] = length[2] = length[1] = length[0] = custom_size;
	}

	~Square()
	{
		cout << "Freeing up a memory from the Square child class" << endl;
	}

	void print_info() override
	{
		cout << "Initializing the Square successful" << endl;
		Quadrangle::print_info();
	}
};

class Parallelogram : public Quadrangle
{
public:
	Parallelogram(uint16_t custom_angle[], uint16_t custom_length[]) : Quadrangle(angle, length)
	{
		angle[3] = angle[1] = custom_angle[1];
		angle[2] = angle[0] = custom_angle[0];

		length[3] = length[1] = custom_length[1];
		length[2] = length[0] = custom_length[0];
	}

	~Parallelogram()
	{
		cout << "Freeing up a memory from the Parallelogram child class" << endl;
	}

	void print_info() override
	{
		cout << "Initializing the Parallelogram successful" << endl;
		Quadrangle::print_info();
	}
};

class Rhombus : public Quadrangle
{
public:
	Rhombus(const uint16_t custom_angle[], uint16_t custom_size) : Quadrangle(angle, length)
	{
		angle[3] = angle[1] = custom_angle[1];
		angle[2] = angle[0] = custom_angle[0];

		length[3] = length[2] = length[1] = length[0] = custom_size;
	}

	~Rhombus()
	{
		cout << "Freeing up a memory from the Rhombus child class" << endl;
	}

	void print_info() override
	{
		cout << "Initializing the Rhombus successful" << endl;
		Quadrangle::print_info();
	}
};
