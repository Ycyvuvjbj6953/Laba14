#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <cstdlib>
#include <ctime>
#include <fstream>
#include <limits>
#include "t3.h"

const int MAX_SIZE = 1000;

int safeInput3(const std::string& message, int minValue, int maxValue) {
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

void task3(const std::vector<std::string>& V) {
	using namespace std;
	multimap<char, string> M;


	for (auto it = V.rbegin(); it != V.rend(); ++it) {// ѕеребираем вектор в обратном пор€дке, чтобы элементы группировались в обратном пор€дке
		if (!it->empty()) {
			char key = it->back(); //берем последнюю букву слова
			M.emplace(key, *it); //вставл€ем пару ключ-значение
		}
	}

	cout << "\n–езультат группировки (ключ : слово):\n";
	for (const auto& p : M) {
		cout << p.first << " : " << p.second << "\n";
	}
}

void inputKeyboard3() {
	using namespace std;
	int size = safeInput3("¬ведите количество слов в векторе V: ", 1);

	vector<string> V(size);
	cout << "¬ведите слова (заглавными буквами):\n";
	for (int i = 0; i < size; ++i) {
		while (true) {
			cin >> V[i];
			bool valid = true;
			for (char c : V[i]) {
				if (c < 'A' || c > 'Z') {
					valid = false;
					break;
				}
			}
			if (!valid) {
				cout << "ќшибка: используйте только заглавные буквы A-Z. ¬ведите слово заново: ";
			}
			else {
				break;
			}
		}
	}

	task3(V);
}

std::string generateRandomWord(int length) {
	using namespace std;
	string word;
	for (int i = 0; i < length; ++i) {
		word += 'A' + rand() % 26;
	}
	return word;
}

void inputRandom3() {
	using namespace std;
	srand(time(0));
	int size = rand() % 8 + 5; // 5-12 слов
	vector<string> V(size);

	cout << "\n—генерированный вектор V:\n";
	for (int i = 0; i < size; ++i) {
		int len = rand() % 5 + 3; // длина слова 3-7 букв
		V[i] = generateRandomWord(len);
		cout << V[i] << " ";
	}
	cout << "\n";

	task3(V);
}

void inputFile3() {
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

	vector<string> V(size);
	for (int i = 0; i < size; ++i) {
		if (!(fin >> V[i])) {
			cout << "ќшибка: неверные данные в файле!\n";
			fin.close();
			return;
		}
		// проверка на заглавные буквы
		bool valid = true;
		for (char c : V[i]) {
			if (c < 'A' || c > 'Z') valid = false;
		}
		if (!valid) {
			cout << "ќшибка: слова должны быть только заглавными буквами.\n";
			fin.close();
			return;
		}
	}

	fin.close();
	task3(V);
}