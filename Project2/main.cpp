#include <iostream>
#include <windows.h>
#include <string>
#include <iomanip>

using namespace std;

template <typename Func, typename... Args >
auto print_result(Func func, Args... args) { 
	return func(args...);
}


int add_num(int a, int b);
int odd_num(int a, int b);
double div_num(double a, double b);
int mul_num(int a,int b);
int pow_num(int a, int b);
int factor(int a);
double percent(double a, double b);

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	enum operation { add, odd, div, mul, pow_n, factor_n, percent_n };

	int choice, a, b; 

	while (true) {
		cout << "Добро пожаловать в калькулятор" << endl;
		cout << "выберите операцию: " << endl;
		cout << "0 - Cложение\n";
		cout << "1 - Вычитание\n";
		cout << "2 - Деление\n";
		cout << "3 - Умножение\n";
		cout << "4 - Возведение в степень\n";
		cout << "5 - Факториал\n";
		cout << "6 - Процент от числа\n";
		cout << "Ваш выбор: ";
		cin >> choice;
		if (choice == 5) {
			cout << "Введите число: ";
			cin >> a;
		}
		else if (choice == 4) {
			cout << "Введите число которое надо возвести в степень: ";
			cin >> a;
			cout << "Введите степень: ";
			cin >> b;
		}
		else if (choice == 6) {
			cout << "Введите число: ";
			cin >> a;
			cout << "Введите процент от этого числа: ";
			cin >> b;
		}
		else {
			cout << "Введите 1-е число: ";
			cin >> a;
			cout << "Введите 2-е число: ";
			cin >> b;
		}
		
		operation choice_operation = static_cast<operation>(choice);
		switch (choice_operation) {
		case add:
			cout << "Результат сложения: " << print_result(add_num, a, b);
			break;
		case odd:
			cout << "Результат вычитания: " << print_result(odd_num, a, b);
			break;
		case div:
			cout << fixed << setprecision(2) << "Результат деления: " << print_result(div_num, a, b);
			break;
		case mul:
			cout << "Результат умножения " << print_result(mul_num, a, b);
			break;
		case pow_n:
			cout << "Результат возведения в степень числа " << a << " в степень " << b << ": " << print_result(pow_num, a, b);
			break;
		case factor_n:
			cout << "Факториал числа  "<< a << ": " << print_result(factor, a);
			break;
		case percent_n:
			cout << "Процент числа " << b << " от числа " << a << ": " << print_result(percent, a, b);
			break;


		}
		cout << "\nПродолжем операции:\n";
		cout << "Нажмите 1 если да или нажмите 0 если нет\n";
		cin >> choice;
		if (choice == 0) break;
	}
	


	return 0;
}

int add_num(int a, int b) { return a + b; }
int odd_num(int a, int b) { return a - b; }
double div_num(double a, double b) { return a / b; }
int mul_num(int a, int b) { return a * b; }
int pow_num(int a, int b) { return pow(a, b); }
int factor(int a) {
	if (a == 0) return 1;
	return a * factor(a - 1);
}
double percent(double a, double b) {
	return a / 100 * b;
}
