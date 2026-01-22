



#include <iostream>
#include <iomanip>

using namespace std;

int main()

{
//create varibles
const double ExchangeRate = 0.72;
const int CentsPerDollar = 100;
const int Quarter =25;
const int Dime = 10;
const int Nickel = 5;

//tittle
double CadMoney;
cout << "*****Convert CAD to USD service of CS215 Bank*****" << endl;
cout << "CAD to USD exchange rates today: 1 CAD --> 0.72 USD" << endl;
cout << "Please enter the amount of Canadian Dollars you want to" << endl;
cout << "exchange: C$ ";
cin>> CadMoney;

//CAD to USD, by setting USD equal to CAD X the rate of exchange
double UsdAmount = CadMoney * ExchangeRate;


// Rounds the pennies
//another version
//int TotalPennies = static_cast<int>(UsdAmount * CentsPerDollar + 0.5);

int TotalPennies = trunc(UsdAmount * CentsPerDollar + 0.5);


//dollars
int Dolllars = TotalPennies / CentsPerDollar;
int LeftoverCents = TotalPennies  % CentsPerDollar;
//quarters
int Quarters = LeftoverCents / Quarter;
LeftoverCents %= Quarter;
//dimes
int Dimes = LeftoverCents / Dime;
LeftoverCents %= Dime;
//nickels
int Nickels = LeftoverCents / Nickel;
LeftoverCents %= Nickel;
//Pennies
int Pennies = LeftoverCents;


cout << fixed<< setprecision(2);
cout<< "The exchange for C$ " << CadMoney << " --> $ " << UsdAmount << " :" << endl;

cout << left << setw(10) << "Dollars:" << setw(6) << right << Dolllars << endl;
cout << left << setw(10) << "Quarters:" << setw(6) << right << Quarters << endl;
cout << left << setw(10) << "Dimes:" << setw(6) << right << Dimes << endl;
cout << left << setw(10) << "Nickels:" << setw(6) << right << Nickels << endl;
cout << left << setw(10) << "Pennies:" << setw(6) << right << Pennies << endl;








return 0;
}