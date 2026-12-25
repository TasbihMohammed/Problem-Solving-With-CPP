#include <iostream>
#include <string>
using namespace std;

char decodeNextDigit(const string& borzeCode, int& position)
{
    if (borzeCode[position] == '.')
    {
        position += 1;
        return '0';
    }

    char nextSymbol = borzeCode[position + 1];
    position += 2;

    if (nextSymbol == '.')
        return '1';

    return '2';
}

string decodeBorze(const string& borzeCode)
{
    string ternaryNumber = "";
    int position = 0;

    while (position < borzeCode.length())
    {
        ternaryNumber += decodeNextDigit(borzeCode, position);
    }

    return ternaryNumber;
}

int main()
{
    string borzeCode;
    cin >> borzeCode;

    cout << decodeBorze(borzeCode) << endl;

    return 0;
}