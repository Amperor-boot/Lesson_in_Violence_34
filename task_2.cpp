#include "header.h"

//Getting access to the identifiers in the std namespace without needing to prefix them with std::
using namespace std;

class Quadrangle
{
protected:
	uint16_t angle[4] = { 90, 90, 90, 90 };
	uint16_t length[4] = { 0, 0, 0, 0 };
	Quadrangle(uint16_t new_angle[], uint16_t new_length[])
	{
		angle[3] = new_angle[3];
		angle[2] = new_angle[2];
		angle[1] = new_angle[1];
		angle[0] = new_angle[0];

		length[3] = new_length[3];
		length[2] = new_length[2];
		length[1] = new_length[1];
		length[0] = new_length[0];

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
	Triangle(uint16_t new_angle[], uint16_t new_length[])
	{
		angle[2] = new_angle[2];
		angle[1] = new_angle[1];
		angle[0] = new_angle[0];

		length[2] = new_length[2];
		length[1] = new_length[1];
		length[0] = new_length[0];

		cout << "Creating the triangle with the following parameters:" << endl;
		for (uint16_t i = 0; i < 3; i++)
		{
			cout << length[i] << "\tmm with\t" << angle[i] << "\tdegrees" << endl;
		}
	}
};

class Right : private Triangle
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
};

class Isosceles : private Triangle
{
public:
	Isosceles(uint16_t custom_angle[], uint16_t custom_length[]) : Triangle(angle, length)
	{
		angle[2] = angle[0] = custom_angle[0];
		angle[1] = custom_angle[1];

		length[2] = length[0] = custom_length[0];;
		length[1] = custom_length[1];
	}
};

class Equilateral : private Triangle
{
public:
	Equilateral(uint16_t custom_size) : Triangle(angle, length)
	{
		angle[2] = angle[1] = angle[0] = 60;
		length[2] = length[1] = length[0] = custom_size;
	}
};

class Rectangle : private Quadrangle
{
public:
	Rectangle(uint16_t custom_length[]) : Quadrangle(angle, length)
	{
		angle[3] = angle[2] = angle[1] = angle[0] = 90;

		length[3] = length[1] = custom_length[1];
		length[2] = length[0] = custom_length[0];
	}
};

class Square : private Quadrangle
{
public:
	Square(uint16_t custom_size) : Quadrangle(angle, length)
	{
		angle[3] = angle[2] = angle[1] = angle[0] = 90;

		length[3] = length[2] = length[1] = length[0] = custom_size;
	}
};

class Parallelogram : private Quadrangle
{
public:
	Parallelogram(uint16_t custom_angle[], uint16_t custom_length[]) : Quadrangle(angle, length)
	{
		angle[3] = angle[1] = custom_angle[1];
		angle[2] = angle[0] = custom_angle[0];

		length[3] = length[1] = custom_length[1];
		length[2] = length[0] = custom_length[0];
	}
};

class Rhombus : private Quadrangle
{
public:
	Rhombus(const uint16_t custom_angle[], uint16_t custom_size) : Quadrangle(angle, length)
	{
		angle[3] = angle[1] = custom_angle[1];
		angle[2] = angle[0] = custom_angle[0];

		length[3] = length[2] = length[1] = length[0] = custom_size;
	}
};

void task_2()
{
	Equilateral equilateral(5);
}