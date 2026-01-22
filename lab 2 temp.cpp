#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    // Named constants
    const double EXCHANGE_RATE = 0.72;
    const int CENTS_PER_DOLLAR = 100;
    const int QUARTER = 25;
    const int DIME = 10;
    const int NICKEL = 5;

    // User input
    double cadAmount;
    cout << "*****Convert CAD to USD service of CS215 Bank*****" << endl;
    cout << "CAD to USD exchange rates today: 1 CAD --> 0.72 USD" << endl;
    cout << "Please enter the amount of Canadian Dollars you want to exchange: C$ ";
    cin >> cadAmount;

    // Convert CAD to USD
    double usdAmount = cadAmount * EXCHANGE_RATE;

    // Convert to cents (avoid roundoff error)
    int totalCents = static_cast<int>(usdAmount * CENTS_PER_DOLLAR + 0.5);

    // Coin breakdown
    int dollars = totalCents / CENTS_PER_DOLLAR;
    int remainingCents = totalCents % CENTS_PER_DOLLAR;

    int quarters = remainingCents / QUARTER;
    remainingCents %= QUARTER;

    int dimes = remainingCents / DIME;
    remainingCents %= DIME;

    int nickels = remainingCents / NICKEL;
    remainingCents %= NICKEL;

    int pennies = remainingCents;

    // Output results
    cout << fixed << setprecision(2);
    cout << "The exchange for C$" << cadAmount << " --> $ " << usdAmount << " :" << endl;

    cout << left << setw(10) << "Dollars:"  << setw(6) << right << dollars  << endl;
    cout << left << setw(10) << "Quarters:" << setw(6) << right << quarters << endl;
    cout << left << setw(10) << "Dimes:"    << setw(6) << right << dimes    << endl;
    cout << left << setw(10) << "Nickels:"  << setw(6) << right << nickels  << endl;
    cout << left << setw(10) << "Pennies:"  << setw(6) << right << pennies  << endl;

    return 0;
}


