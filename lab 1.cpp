/*course: CS215-140x
Project: Lab 1
Date: 01/15/26
Purpose: Introduction to lab using VS code.
Authoer: Max Probala
*/
#include <iostream>
using namespace std;

int main()

{

    cout<<"Hi Tyler," <<endl;
    cout<<"I am glad you are my TA," <<endl;
    cout<<"My name is Max Probala. Nice to meet you!" << endl <<endl;

cout<<"this is a snowman" << endl;

    cout<<" ___"<< endl;
    cout<<"(o o)"<< endl;
    cout<<" (:)"<< endl;
    cout<<" (:)"<< endl;
    cout<<" ---"<< endl;




cout<<"What makes a diffence between snowman and snowwomen?" << endl;
cout<<"snowballs" << endl;

double courses;

cout<<"how many courses do you have?" << endl;
cin >> courses;

int roundedCourses = floor(courses);
cout<<"Enjoy your " << roundedCourses << " courses(s)!" << endl;
cout << "have a beautiful snow day." << endl;
 
//collect user input and calculate the time spent
double hours = 0.0; // declare a variable to store how many hours
cout << "How many hours are you going to spend on CS215 every week?" << endl;
cin >> hours;
const int HOUR_TO_MIN = 60; //declare a constant: 1 hour = 60 minutes
const int MIN_TO_SEC = 60; //declare a constant: 1 minute = 60 seconds
double seconds = hours * HOUR_TO_MIN * MIN_TO_SEC;
cout << "Good Luck! You will spend " << seconds << "seconds each week on CS215." << endl;


    return 0;
}