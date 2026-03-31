#include <iostream>
#include <vector>
#include <map>
#include <cstdlib>
#include <ctime>
#include <fstream>
#include <limits>
#include "t2.h"

const int MAX_SIZE = 1000;

int safeInput2(const std::string& message, int minValue, int maxValue) {
	using namespace std;
	int value;
	while (true) {
		cout << message;
		if (!(cin >> value)) {
			cout << "ќшибка! ¬ведите целое число.\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			continue;
		}
		if (value < minValue || value > maxValue) {
			cout << "¬ведите число от " << minValue << " до " << maxValue << endl;
			continue;
		}
		return value;
	}
}

void task2(const std::vector<int>& V) {
	using namespace std;
	map<int, int> M; // ключ = элемент, значение = количество

	for (auto it = V.begin(); it != V.end(); ++it) { //перебор всех эл-тов вектора через интератор
		M[*it]++; // индексирование и инкремент
	}

	cout << "\nЁлемент :  оличество повторений\n";
	for (auto it = M.begin(); it != M.end(); ++it) {
		cout << it->first << " : " << it->second << "\n";
	}
}

void inputKeyboard2() {
	using namespace std;
	int size = safeInput2("¬ведите размер вектора V: ", 1);

	vector<int> V(size);
	cout << "¬ведите элементы вектора V:\n";
	for (int i = 0; i < size; i++) {
		V[i] = safeInput2("Ёлемент: ", -1000000, 1000000);
	}

	task2(V);
}

void inputRandom2() {
	using namespace std;
	srand(time(0));
	int size = rand() % 10 + 5; // размер 5-14
	vector<int> V(size);

	cout << "\n—генерирован вектор V:\n";
	for (int i = 0; i < size; i++) {
		V[i] = rand() % 10; // элементы 0-9
		cout << V[i] << " ";
	}
	cout << endl;

	task2(V);
}

void inputFile2() {
	using namespace std;
	string filename;
	cout << "¬ведите им€ файла: ";
	cin >> filename;

	ifstream fin(filename);
	if (!fin.is_open()) {
		cout << "ќшибка: файл не найден!\n";
		return;
	}

	int size;
	if (!(fin >> size) || size <= 0 || size > MAX_SIZE) {
		cout << "ќшибка: неверный размер в файле!\n";
		fin.close();
		return;
	}

	vector<int> V(size);
	for (int i = 0; i < size; i++) {
		if (!(fin >> V[i])) {
			cout << "ќшибка: неверные данные в файле!\n";
			fin.close();
			return;
		}
	}

	fin.close();

	task2(V);
}
