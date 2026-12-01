#include <iostream>
#include <string>

using namespace std;

string naWielkieLitery(const string& text)
{
    string result = text;
    for (char& c : result) {
        if (c >= 'a' && c <= 'z') {
            c = static_cast<char>(c - 'a' + 'A');
        }
    }
    return result;
}

string normalizujSpacje(const string& text)
{
    string result;
    bool spacePending = false;

    for (char c : text) {
        if (c == ' ') {
            spacePending = true;
        } else {
            if (spacePending && !result.empty()) {
                result += ' ';
            }
            spacePending = false;
            result += c;
        }
    }
    return result;
}

string normalizuj(const string& text)
{
    return normalizujSpacje(naWielkieLitery(text));
}

int policzWyrazy(const string& text)
{
    int count = 0;
    bool inWord = false;

    for (char c : text) {
        if (c != ' ') {
            if (!inWord) {
                ++count;
                inWord = true;
            }
        } else {
            inWord = false;
        }
    }
    return count;
}

void wypiszRaport(const string& input, const string& output, int words)
{
    cout << "Wejscie: \"" << input << "\"" << endl;
    cout << "Wynik: \"" << output << "\"" << endl;
    cout << "Liczba wyrazow: " << words << endl;
}

int main()
{
    cout << "Podaj wiersz tekstu: ";

    string line;
    if (!getline(cin, line)) {
        line.clear();
    }

    const string result = normalizuj(line);
    const int words = policzWyrazy(result);

    cout << '\n';
    wypiszRaport(line, result, words);

    return 0;
}