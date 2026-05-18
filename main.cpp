#include <iostream>
#include <string>
#include <cstring>
#include "string_utils.h"

using namespace std;

void task1();
void task2();

int main()
{
    int choice;

    do
    {
        cout << "\n===================================\n";
        cout << "1 - Завдання 1 (метод replace, вар.17)\n";
        cout << "2 - Завдання 2 (String34 - видалити останню підстроку)\n";
        cout << "0 - Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;
        cin.ignore();

        switch (choice)
        {
        case 1:
            task1();
            break;
        case 2:
            task2();
            break;
        case 0:
            cout << "Вихід.\n";
            break;
        default:
            cout << "Помилка!\n";
        }

    } while (choice != 0);

    return 0;
}

void task1()
{
    string str;
    cout << "Введіть рядок: ";
    getline(cin, str);

    string replaceStr;
    cout << "Введіть рядок для заміни: ";
    getline(cin, replaceStr);

    size_t pos;
    cout << "Введіть позицію початку заміни: ";
    cin >> pos;

    size_t len;
    cout << "Введіть довжину заміни: ";
    cin >> len;
    cin.ignore();

    // СТАНДАРТНИЙ МЕТОД string::replace (вар.17)
    string result1 = str;
    result1.replace(pos, len, replaceStr);
    cout << "\nРезультат (метод string::replace): " << result1 << endl;

    // ВЛАСНА ФУНКЦІЯ
    char* cstr = new char[str.length() + 1];
    strcpy(cstr, str.c_str());

    char* creplace = new char[replaceStr.length() + 1];
    strcpy(creplace, replaceStr.c_str());

    char* result2 = my_replace(cstr, pos, len, creplace);
    cout << "Результат (власна функція): " << result2 << endl;

    delete[] cstr;
    delete[] creplace;
    delete[] result2;
}

void task2()
{
    string filename;
    cout << "Введіть ім'я вхідного файлу: ";
    cin >> filename;

    processFile(filename);
}
