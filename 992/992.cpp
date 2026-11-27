// 992.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;

// Функция проверки числа на палиндром
bool isPalindrome(int n) {
    if (n < 0) {
        return false;
    }

    int original = n;
    int reversed = 0;

    while (n > 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n /= 10;
    }

    return original == reversed;
}

int main() {
    setlocale(LC_ALL, "Russian");
    int number;

    cout << "Введите целое число: ";
    cin >> number;

    if (isPalindrome(number)) {
        cout << "Число является палиндромом." << endl;
    }
    else {
        cout << "Число не является палиндромом." << endl;
    }

    return 0;
}