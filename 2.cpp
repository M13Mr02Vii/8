#include <iostream>
#include <string>
#include <sstream>
#include <bitset>

using namespace std;

string toBase(int n, int base) {
    if (n == 0) return "0";
    string digits = "0123456789abcdef";
    string result = "";
    while (n > 0) {
        result = digits[n % base] + result;
        n = n / base;
    }
    return result;
}

string nozero(string s) {
    // убрать ведущие нули
    return s;
}

int main() {
    int year;
    cout << "Введите год: ";
    cin >> year;

    cout << "\nГод: " << year << "\n";

    //перевод и сравнение результатов

    return 0;
}