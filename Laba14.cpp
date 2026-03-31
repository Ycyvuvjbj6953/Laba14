#include <iostream>
#include "t1.h"
#include "t2.h"
#include "t3.h"


int main() {
	using namespace std;
	int task;
	setlocale(LC_ALL, "RU");

	do
	{
		cout << "\n=========================\n";
		cout << "          МЕНЮ\n";
		cout << "=========================\n";
		cout << "1 - Задача 1\n";
		cout << "2 - Задача 2\n";
		cout << "3 - Задача 3\n";
		cout << "0 - Выход\n";

		task = safeInput1("Ваш выбор: ", 0, 3);

		switch (task)
		{
		case 1:
		{
			int input;
			vector<int> V0;
			vector<std::vector<int>> vectors;

			cout << "\n=========================\n";
			cout << "        ЗАДАЧА 1\n";
			cout << "=========================\n";
			cout << "1 - С клавиатуры\n";
			cout << "2 - Из файла\n";
			cout << "3 - Генерация случайных чисел\n";
			cout << "0 - Назад\n";

			input = safeInput1("Ваш выбор: ", 0, 3);

			switch (input)
			{
			case 1:
				inputKeyboard1();
				break;

			case 2:
				inputFile1();
				break;

			case 3:
				inputRandom1(V0, vectors);
				break;

			case 0:
				break;

			default:
				cout << "Неверный выбор!\n";
			}

			break;
		}

		case 2: {
			int input;

			cout << "\n=========================\n";
			cout << "        ЗАДАЧА 2\n";
			cout << "=========================\n";
			cout << "1 - С клавиатуры\n";
			cout << "2 - Из файла\n";
			cout << "3 - Генерация случайных чисел\n";
			cout << "0 - Назад\n";

			input = safeInput2("Ваш выбор: ", 0, 3);

			switch (input)
			{
			case 1:
				inputKeyboard2();
				break;

			case 2:
				inputFile2();
				break;

			case 3:
				inputRandom2();
				break;

			case 0:
				break;

			default:
				cout << "Неверный выбор!\n";
			}

			break;
		}
		case 3: {
			int input;

			cout << "\n=========================\n";
			cout << "        ЗАДАЧА 3\n";
			cout << "=========================\n";
			cout << "1 - С клавиатуры\n";
			cout << "2 - Из файла\n";
			cout << "3 - Генерация случайных чисел\n";
			cout << "0 - Назад\n";

			input = safeInput3("Ваш выбор: ", 0, 3);

			switch (input)
			{
			case 1:
				inputKeyboard3();
				break;

			case 2:
				inputFile3();
				break;

			case 3:
				inputRandom3();
				break;

			case 0:
				break;

			default:
				cout << "Неверный выбор!\n";
			}

			break;
		}
		case 0:
			cout << "Выход...\n";
			break;

		default:
			cout << "Ошибка! Неверный выбор.\n";
		}

	} while (task != 0);
}