/*
Michael Stec
CSC 122 - Templating (1) Lab
*/


#include <iostream>
using namespace std;

/*

Write a function template named max_two that finds the largest value among two inputs.*
Write a function template named max_three that finds the largest value among three inputs.**
Write a function template named swap that exchanges the values of two parameters.***

*/
//Function and template for largest of two*
template <typename T>
void max_two(T a, T b)
{
    if (a > b)
    {
        cout << "\nInput " << a << " is greater than input " << b << "." << endl;
    }

    if (a == b)
    {
        cout << "\nInput " << a << " is equal to input " << b << "." << endl;
    }

    if (a < b)
    {
        cout << "\nInput " << a << " is less than input " << b << "." << endl;
    }
}

//function and template for largest of three inputs**
template <typename T>
void max_three(T a, T b, T c)
{
    if (a == b && b == c)
    {
        cout << "\nInputs are all the same" << endl;
        return;
    }

    if (a > b && a > c)
    {
        cout << "\nInput " << a << " is greater than inputs " << b << " and " << c << "." << endl;
    }

    if (b > a && b > c)
    {
        cout << "\nInput " << b << " is greater than inputs " << a << " and " << c << "." << endl;
    }

    if (c > a && c > b)
    {
        cout << "\nInput " << c << " is greater than inputs " << a << " and " << b << "." << endl;
    }
}

//function and template for swapping two parameters***
//CodeBeauty's YouTube discusses swapping and templates so this is based on her approach in her video
template <typename T>
void Swap(T& a, T& b)
{
    T temp = a;
    a = b;
    b = temp;

    cout << "\nwe have successfully swapped " << a << " with " << b << ".  You're welcome." << endl;
}


int main()
{
    //Introduction
    cout << "Here we are asked to create THREE functions. " << endl;
    cout << "The first function utilizes templates to find the largest of TWO numbers of multiple data types (double, int, etc.)" << endl;
    cout << "The second function utilizes templates to find the largest of THREE numbers of multiple data types (double, int, etc)" << endl;
    cout << "The third function utilizes templates to swap two variables as CodeBeauty does in her video." << endl;

    //Checking over function templates that were made
    //
    //Defining variables for the checks
    int a = 1;
    int b = 2;
    int c = 3;

    //Checking max of two
    max_two<int>(a, b);

    cout << "Here we are expecting input a (1) is less than input b (2) . " << endl;

    //Checking Max of Three
    max_three<int>(a, b, c);

    cout << "Here we are expecting input c (3) greater than inputs a (1) and b(2). " << endl;

    //Checking Swap
    Swap(a, b);

    cout << "Input a is now " << a << " when it used to be 1 " << "input b is now " << b << " when it used to be 2." << endl;


}

