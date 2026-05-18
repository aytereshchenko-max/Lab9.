#include "string_utils.h"
#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

char* my_replace(const char* str, size_t pos, size_t len, const char* replaceStr)
{
    size_t lenStr = strlen(str);
    size_t lenRep = strlen(replaceStr);

    if (pos >= lenStr)
    {
        char* result = new char[lenStr + 1];
        strcpy(result, str);
        return result;
    }

    if (pos + len > lenStr)
        len = lenStr - pos;

    size_t newLen = lenStr - len + lenRep;

    char* result = new char[newLen + 1];

    size_t i = 0;
    for (; i < pos; i++)
        result[i] = str[i];

    for (size_t j = 0; j < lenRep; j++, i++)
        result[i] = replaceStr[j];

    for (size_t k = pos + len; k < lenStr; k++, i++)
        result[i] = str[k];

    result[newLen] = '\0';
    return result;
}

bool isValid(const string& str)
{
    if (str.empty()) return false;
    if (str[0] == ' ') return false;
    if (str[str.length() - 1] == ' ') return false;
    return true;
}

string removeLastSubstring(const string& S, const string& S0)
{
    if (S0.empty()) return S;

    size_t pos = S.rfind(S0);

    if (pos == string::npos)
        return S;

    string result = S;
    result.erase(pos, S0.length());
    return result;
}

void processFile(const string& filename)
{
    ifstream fin(filename);
    if (!fin)
    {
        cout << "Помилка: не вдалося відкрити файл " << filename << endl;
        return;
    }

    string outfile = "result_" + filename;
    ofstream fout(outfile);

    string S, S0;
    int lineNum = 1;

    fout << "Результати обробки файлу " << filename << ":\n";
    fout << "=========================================\n";

    while (getline(fin, S) && getline(fin, S0))
    {
        cout << "\nРядок " << lineNum << ": S = \"" << S << "\", S0 = \"" << S0 << "\"" << endl;

        if (!isValid(S) || !isValid(S0))
        {
            cout << "  → НЕКОРЕКТНИЙ рядок" << endl;
            fout << "Рядок " << lineNum << ": НЕКОРЕКТНИЙ\n";
        }
        else
        {
            string result = removeLastSubstring(S, S0);
            cout << "  → Результат: \"" << result << "\"" << endl;
            fout << "Рядок " << lineNum << ": " << result << "\n";
        }

        lineNum++;
    }

    fin.close();
    fout.close();

    cout << "\nРезультати збережено у файл: " << outfile << endl;
}
