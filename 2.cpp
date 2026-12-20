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
    int i = 0;
    while (i < (int)s.length() - 1 && s[i] == '0') {
        i++;
    }
    return s.substr(i);
}

int main() {
    int year;
    cout << "Введите год: ";
    cin >> year;

    if (cin.fail() || year <= 0) {
        cout << "Ошибка: год должен быть положительным целым числом.\n";
        return 1;
    }

    cout << "\nГод: " << year << "\n";

    string binManual = toBase(year, 2);
    string binStream = bitset<16>(year).to_string();
    string binTrim   = nozero(binStream);

    cout << "\nДвоичная:\n";
    cout << "вручную: " << binManual << "\n";
    cout << "манипуляторы: " << binStream << "\n";
    if (binManual == binTrim)
        cout << "совпадает\n";
    else
        cout << "не совпадает\n";

    string octManual = toBase(year, 8);
    stringstream ssOct;
    ssOct << oct << year;
    string octStream = ssOct.str();

    cout << "\nВосьмеричная:\n";
    cout << "вручную:      " << octManual << "\n";
    cout << "манипуляторы: " << octStream << "\n";
    if (octManual == octStream)
        cout << "совпадает\n";
    else
        cout << "не совпадает\n";

    string hexManual = toBase(year, 16);
    stringstream ssHex;
    ssHex << hex << year;
    string hexStream = ssHex.str();

    cout << "\nШестнадцатеричная:\n";
    cout << "вручную:      " << hexManual << "\n";
    cout << "манипуляторы: " << hexStream << "\n";
    if (hexManual == hexStream)
        cout << "совпадает\n";
    else
        cout << "не совпадает\n";

    return 0;
}