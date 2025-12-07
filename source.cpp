#include "header.h"

//Getting access to the identifiers in the std namespace without needing to prefix them with std::
using namespace std;

int main(int argc, char** argv)
{
	setlocale(LC_CTYPE, "RU");
	SetConsoleCP(PLANG);		//устанавливаем кодовую страницу в поток ввода
	SetConsoleOutputCP(PLANG);	//устанавливаем кодовую страницу в поток вывода

	task_2();

	return 0;
}