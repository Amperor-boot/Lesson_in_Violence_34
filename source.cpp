#include "header.h"

//Getting access to the identifiers in the std namespace without needing to prefix them with std::
//using namespace std;

int main(int argc, char** argv)
{
	setlocale(LC_CTYPE, "RU");
	SetConsoleCP(PLANG);		//устанавливаем кодовую страницу в поток ввода
	SetConsoleOutputCP(PLANG);	//устанавливаем кодовую страницу в поток вывода

	//Создаём равнобедренный треугольник
	uint16_t isosceles_angle[2] = {30, 120};
	uint16_t isosceles_length[2] = {8, 16};
	Isosceles isosceles(isosceles_angle, isosceles_length);
	Isosceles* morphed_isosceles = &isosceles;
	morphed_isosceles->print_info();

	//Создаём равносторонний треугольник
	Equilateral equilateral(5);
	Triangle* morphed_equilateral = &equilateral;
	morphed_equilateral->print_info();

	//Создаём ромб
	uint16_t rhombus_angle[2] = { 60, 120 };
	Rhombus rhombus(rhombus_angle, 10);
	Quadrangle* morphed_rhombus = &rhombus;
	morphed_rhombus->print_info();

	return EXIT_SUCCESS;
}