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
        for (int i = 0; i < digit - 5; i++) s += one;
    }
    else 
    {
        s += one;
        s += ten;
    }

    return s;
}






string roman_numeral(int n)
{
    if (n < 1 || n > 3999) return "Error: NOT in the correct range!";

    int thousands = n / 1000;       
    int hundreds  = (n / 100) % 10; 
    int tens      = (n / 10) % 10; 
    int ones      = n % 10;         

    string result = "";
    for (int i = 0; i < thousands; i++) result += 'M';
    result += roman_digit(hundreds, 'C', 'D', 'M');
    result += roman_digit(tens,     'X', 'L', 'C');
    result += roman_digit(ones,     'I', 'V', 'X');

    return result;
}
void printTri(int n)
{
    for (int row = 1; row <= n; row++)
    {
        int spaces = n - row;
        int stars  = 2 * row - 1;

        for (int i = 0; i < spaces; i++) cout << ' ';
        for (int i = 0; i < stars;  i++) cout << '*';
        cout << "\n";
    }
}
void printTriR90(int n)
{
    for (int row = 1; row <= n; row++)
    {
        for (int i = 0; i < row; i++) cout << '*';
        cout << "\n";
    }
    for (int row = n - 1; row >= 1; row--)
    {
        for (int i = 0; i < row; i++) cout << '*';
        cout << "\n";
    }
}

int main()
{
    const int BASE = 3;            
    const int NUMBERS_TO_PRINT = 13; 

    cout << "Welcome to CS215 Roman Numeral Converter!\n";
    cout << "Decimal Roman Numerals\n";

    int value = 1;
    for (int i = 0; i < NUMBERS_TO_PRINT; i++)
    {
        cout << value << " --> " << roman_numeral(value) << "\n";
        value *= BASE;
    }

    while (true)
    {
        cout << "Enter the size of your triangle (integer in [1, 50])\n";
        cout << "Type Q (or q) to quit the program: ";

        string line;
        getline(cin, line);

        if (line == "Q" || line == "q")
        {
            cout << "Thank you, have a great day!\n";
            break;
        }

        
        stringstream ss(line);
        double temp;
        if (!(ss >> temp))
        {
            cout << "Invalid size! Expecting an integer in [1, 50]\n";
            continue;
        }

        int size = static_cast<int>(temp); 

        if (size < 1 || size > 50)
        {
            cout << "The size is not in the correct range! Expecting the size in \n";
            cout << "[1, 50]\n";
            continue;
        }

        cout << "The triangle with size " << size
             << " (ROMAN NUMBER: " << roman_numeral(size) << " ) is:\n";
        printTri(size);

        cout << "The rotation for 90 degrees clockwise:\n";
        printTriR90(size);
    }

    return 0;
}