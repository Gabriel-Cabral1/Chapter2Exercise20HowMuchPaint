/*
 Project Name : Chapter 2 Exercise 20 How Much Paint
 File Name : Chapter2Exercise20HowMuchPaint.cpp
 Programmer : Gabriel Cabral
 Date : 09/15/25
 Requirements:
340sqrtftpergallon
how many gallons needed to cover 6ft high and 100 ft long
*/

#include <iostream>
using namespace std;

int main()
{
    std::cout << "A brand has a gallon of paint that covers 340 square feet." << endl;
    std::cout << "You need to paint two coats of a fence that is 6 feet high and 100 feet long." << endl;

    //variables
    double height, length, coveragepergallon, numcoats, totalarea, hl, hl2;
    
    //math
    height = 6;
    length = 100;
    numcoats = 2;
    coveragepergallon = 340;
    hl = height * length;
    hl2 = hl * numcoats;
    totalarea = hl2 / coveragepergallon;

    std::cout << " The total amount of gallons needed is " << totalarea << endl;
  
    return 0;
}
