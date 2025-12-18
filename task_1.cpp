#include "header.h"

//Getting access to the identifiers in the std namespace without needing to prefix them with std::
//using namespace std;

class Figure
{
protected:
	Figure(uint16_t num_of_sides)
	{
		cout << "Creating the figure with\t" << num_of_sides << "\tside(s)" << endl;
	}

	uint16_t num_of_sides = 0;

	uint16_t get_num_of_sides(uint16_t num_of_sides)
	{
		return num_of_sides;
	}
};

class Triangle1 : private Figure
{
private:
	uint16_t num_of_sides = 3;
public:
	Triangle1() : Figure(3)
	{
		cout << "A triangle" << endl;
		cout << "The triangle has\t\t" << get_num_of_sides(num_of_sides) << "\tsides" << endl;
	}
};

class Quadrangle1 : private Figure
{
private:
	uint16_t num_of_sides = 4;
public:
	Quadrangle1() : Figure(4)
	{
		cout << "A quadrangle" << endl;
		cout << "The quadrangle has\t\t" << get_num_of_sides(num_of_sides) << "\tsides" << endl;
	}
};