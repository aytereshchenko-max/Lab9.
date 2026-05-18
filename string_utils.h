#ifndef STRING_UTILS_H
#define STRING_UTILS_H

#include <string>
using namespace std;

// Завдання 1B - власна реалізація replace (вар.17)
char* my_replace(const char* str, size_t pos, size_t len, const char* replaceStr);

// Завдання 2B - перевірка валідності рядка
bool isValid(const string& str);

// Завдання 2A - видалення останньої підстроки S₀ з S
string removeLastSubstring(const string& S, const string& S0);

// Завдання 2D - обробка файлу
void processFile(const string& filename);

#endif
