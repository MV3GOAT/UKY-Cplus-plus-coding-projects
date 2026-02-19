/*course: CS215 - 00x
 *Project: Lab 3
 *Purpose: First, it converts a sequence of numbers to its corresponding Roman Numerals
 *         Second, it repeatedly asks the user to input a triangle size until the user enters "Q" or "q" to quit the program
 *                 then displays a triangles using stars (asterisk symbol) and the total rows of stars is equal to the user input size, say n.
 *                 (The triangle contains one star at the first line, three little stars at the second line, and so on till 2*n-1 stars at the nth line, and it is symmetric.)
 *                 it displays the original triangle then roates the triangle 90-degree clockwise
 *
 *Author: (your name)
 */

#include <iostream>
#include <iomanip>
#include <limits>       // define numeric_limits
#include <cmath>        // define pow function

using namespace std;

// The compiler needs to see at least function prototype before the function can be called

// It turns a digit into a Roman numeral
string roman_digit(int digit, string one, string five, string ten);

// It returns a string form of a Roman Numeral.
// (n must be between 1 and 3999)
string roman_numeral(int n);

// It prints a triangle of n rows of asterisk, center alignment
// starting with one asterisk at the first row, three at the second row...
void printTri(int n);

// It prints a triangle of asterisk
// It rotates the pattern from printTri function, 90-degree clockwise
void printTriR90(int n);

int main()
{
    const int START = 0;      // The minimum exponent
    const int END = 12;       // The maximum exponent
    const int BASE = 2;       // The base for the power function
    const int WIDTH = 10;     // formatted layout purpose: as WIDTH wide

    cout << "\tWelcome to CS215 Roman Numeral Converter!" << endl;
    cout << "\tDecimal\t\tRoman Numerals" << endl;

    // complete the following block of code
    // to display the sequence of numbers in the range: (BASE to the power of START, BASE to the power of END)
    // at each line: one number      -->     its Roman Numeral
    // your code starts here...



  for (int exp = START; exp <= END; exp++)
    {
        int num = static_cast<int>(pow(BASE, exp));

        cout << "\t" << setw(WIDTH) << num << " --> ";

        if (num < 1 || num > 3999)
            cout << "Error: NOT in the correct range!" << endl;
        else
            cout << roman_numeral(num) << endl;
    }



    const int MINSIZE = 1;
    const int MAXSIZE = 50;
    int triangle_size = 0;
    cout << "Enter the size of your triangle (an integer in [" << MINSIZE << ", " << MAXSIZE << "])" << endl;
    cout << "Type Q (or q) to quit the program: ";
    cin >> triangle_size;



    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    // complete the following block of code
    // to repeatedly ask the user to input a triangle size until the user enters "Q" or "q" to quit the program
    //    if a valid triangle size is collected: (1) it display the triangle size followed by the ROMAN NUMBER format for the size
    //                                           (2) it displays a triangles by calling printTri() function
    //                                           (3) then roates the triangle 90-degree clockwise by calling printTriR90()
    // your code starts here...


while (true)
    {
        // Case 1: input failed (likely because user typed letters like "size", "five", etc.)
        if (cin.fail())
        {
            cin.clear(); // clear fail state

            string token;
            cin >> token; // read the first word that caused the fail
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // discard rest of the line

            if (token == "Q" || token == "q")
            {
                cout << "Thank you, have a great day!" << endl;
                break;
            }

            cout << "Invalid size! Expecting an integer in [" << MINSIZE << ", " << MAXSIZE << "]" << endl;
        }
        else
        {
            // We successfully got an integer (note: "7.5" reads as 7, then we flushed the rest of the line)
            if (triangle_size < MINSIZE || triangle_size > MAXSIZE)
            {
                cout << "The size is not in the correct range! Expecting the size in " << endl;
                cout << "[" << MINSIZE << ", " << MAXSIZE << "]" << endl;
            }
            else
            {
                cout << "The triangle with size " << triangle_size
                     << " (ROMAN NUMBER: " << roman_numeral(triangle_size) << " ) is:" << endl;

                printTri(triangle_size);

                cout << "The rotation for 90 degrees clockwise:" << endl;
                printTriR90(triangle_size);
            }
        }

        // ask again
        cout << "Enter the size of your triangle (an integer in [" << MINSIZE << ", " << MAXSIZE << "])" << endl;
        cout << "Type Q (or q) to quit the program: ";
        cin >> triangle_size;
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // flush rest of line each time
    }


    return 0;
}

/*
   Turns a digit into a Roman numeral.
   @param digit the digit to convert into Roman
   @param one string representing the Roman numeral for ones
   @param five string representing the Roman numeral for fives
   @param ten string representing the Roman numeral for tens
   @return string representing the Roman number for digit
*/
string roman_digit(int digit, string one, string five, string ten)
{
    //using switch statement
    string roman;
    switch (digit)
    {
    case 1: roman = one;
        break;
    case 2: roman = one + one;
        break;
    case 3: roman = one + one + one;
        break;
    case 4: roman = one + five;
        break;
    case 5: roman = five;
        break;
    case 6: roman = five + one;
        break;
    case 7: roman = five + one + one;
        break;
    case 8: roman = five + one + one + one;
        break;
    case 9: roman = one + ten;
        break;
    default: break;
    }
    return roman;
}
