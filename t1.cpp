#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <limits>
#include "t1.h"

const int MAX_SIZE = 1000;

int safeInput1(const std::string& message, int minValue = 0, int maxValue = MAX_SIZE) {
	using namespace std;
	int value;

	while (true) {
		cout << message;

		if (!(cin >> value)) {
			cout << "Ошибка: введите целое число!\n";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			continue;
		}

		if (value < minValue || value > maxValue) {
			cout << "Ошибка: число должно быть от " << minValue << " до " << maxValue << "!\n";
			continue;
		}

		return value;
	}
}

int task1(const std::vector<int>& V0, const std::vector<std::vector<int>>& vectors) {
	using namespace std;
	if (V0.empty() || vectors.empty()) {
		return 0;
	}

	multiset<int> ms0(V0.begin(), V0.end()); //создаем мультимножество для V0
	int count = 0;

	for (const auto& vec : vectors) {//перебираем все векторы
		if (vec.size() < V0.size()) { //если Vn(тек вектор) меньше по размеру, чем V0
			continue; //нам это не подходит по условию
		}

		multiset<int> ms(vec.begin(), vec.end()); //преобразуем текущий вектор в мультимножество, это надо чтобы исп includes и учитывать повторы

		if (includes(ms.begin(), ms.end(), ms0.begin(), ms0.end())) { //includes  проверяет, есть ли все элементы ms0 в ms (с учетом повтора)
			count++;
		}
	}
	return count;
}

void inputKeyboard1() {
	using namespace std;
	int size0 = safeInput1("Введите размер V0 (1-1000): ", 1);

	vector<int> V0(size0);

	cout << "Введите элементы V0:\n";
	for (int i = 0; i < size0; i++) {
		V0[i] = safeInput1("Элемент: ", -1000000, 1000000);
	}

	int N = safeInput1("Введите количество векторов N (1-1000): ", 1);

	vector<vector<int>> vectors(N);

	for (int i = 0; i < N; i++) {
		cout << "Введите размер V" << i + 1 << ": ";
		int sizei = safeInput1("", size0, MAX_SIZE);

		vectors[i].resize(sizei);

		cout << "Введите элементы V" << i + 1 << ":\n";
		for (int j = 0; j < sizei; j++) {
			vectors[i][j] = safeInput1("Элемент: ", -1000000, 1000000);
		}
	}

	cout << "\nКоличество подходящих векторов: " << task1(V0, vectors) << endl;
}

int randomNumber(int minVal, int maxVal) {
	return minVal + rand() % (maxVal - minVal + 1);
}

// Генерация данных по условию задачи 1
void inputRandom1(std::vector<int>& V0, std::vector<std::vector<int>>& vectors) {
	srand(time(0));
	using namespace std;
	// Размер вектора V0
	int sizeV0 = safeInput1("Введите размер вектора V0: ", 1, 100);
	V0.resize(sizeV0);

	cout << "Сгенерированные элементы V0: ";
	for (int i = 0; i < sizeV0; ++i) {
		V0[i] = randomNumber(0, 20); // диапазон 0-20
		cout << V0[i] << " ";
	}
	cout << "\n";

	// Количество векторов V
	int N = safeInput1("Введите количество векторов: ", 1, 100);
	vectors.resize(N);

	for (int i = 0; i < N; ++i) {
		int sizeVi = safeInput1("Введите размер вектора " + to_string(i + 1) + ": ", sizeV0, 100);
		vectors[i].resize(sizeVi);

		cout << "Сгенерированные элементы вектора " << i + 1 << ": ";
		for (int j = 0; j < sizeVi; ++j) {
			vectors[i][j] = randomNumber(0, 20); // диапазон 0-20
			cout << vectors[i][j] << " ";
		}
		cout << "\n";
	}
	cout << "\nКоличество подходящих векторов: " << task1(V0, vectors) << endl;
}


void inputFile1() {
	using namespace std;
	string filename;
	cout << "Введите имя файла: ";
	cin >> filename;

	ifstream fin(filename);
	if (!fin.is_open()) {
		cout << "Ошибка: файл не найден!\n";
		return;
	}

	int size0, N;

	if (!(fin >> size0) || size0 <= 0 || size0 > MAX_SIZE) {
		cout << "Ошибка в размере V0 в файле!\n";
		return;
	}
	vector<int> V0(size0);
	for (int i = 0; i < size0; i++) {
		if (!(fin >> V0[i])) {
			cout << "Ошибка чтения элементов V0!\n";
			return;
		}
	}
	if (!(fin >> N) || N <= 0 || N > MAX_SIZE) {
		cout << "Ошибка в количестве векторов N!\n";
		return;
	}

	vector<vector<int>> vectors(N);
	for (int i = 0; i < N; i++) {
		int sizei;

		if (!(fin >> sizei) || sizei < size0 || sizei > MAX_SIZE) {
			cout << "Ошибка размера V" << i + 1 << "!\n";
			return;
		}

		vectors[i].resize(sizei);

		for (int j = 0; j < sizei; j++) {
			if (!(fin >> vectors[i][j])) {
				cout << "Ошибка чтения V" << i + 1 << "!\n";
				return;
			}
		}
	}
	fin.close();
	cout << "\nКоличество подходящих векторов: " << task1(V0, vectors) << endl;
}