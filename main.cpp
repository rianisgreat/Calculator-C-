//Rian Nadella
//9/9/2025
//Calculator
//
#include <iostream>
using namespace std;
int main()
{

    cout<< "Hello World" << endl;
    int num1;
    int num2;
    int sum;
    int mult;
    int div;
    int modd;
    int inc;
    int dec;
    cout<< "Please give me a number" << endl;
    cin >> num1;
    cout << "Please give me another number" << endl;
    cin >> num2;
    sum = num1 + num2;
    mult = num1 * num2;
    div = num1/num2;
    modd = num1%num2;
    inc = ++num1;
    dec = --num2;
    cout << "\033[31m";
    cout << "The sum is " << sum << endl;
    cout << "This multiplied is " << mult << endl;
    cout << "This divided is " << div << endl;
    cout << "The remainder of these to numbers divided is " << modd << endl;
    cout << "num1 + 1 is equal to " << inc << endl;
    cout << "num2 -1 is equal to " << dec << endl;
}