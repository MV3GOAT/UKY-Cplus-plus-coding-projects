#include <iostream>
#include <string>
#include <sstream>
using namespace std;
string roman_digit(int digit, char one, char five, char ten)
{
    string s = "";

    if (digit == 0) return s;

    if (digit <= 3)
    {
        for (int i = 0; i < digit; i++) s += one;
    }
    else if (digit == 4)
    {
        s += one;
        s += five;
    }
    else if (digit <= 8)
    {
        s += five;
        for (int i = 0; i < digit -5, i++) s += one;  
    }
    else
    {
        s += one;
        s += ten;
    }
    
    return s;
}