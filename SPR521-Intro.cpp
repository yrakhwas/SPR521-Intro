#include <iostream>
#include <windows.h>
using namespace std;



int main()
{

    string name = "Yurii";
    name = "Hello world";
    const float PI = 3.14;
    int age = 0, userAge = 0;
    float avgMark = 0.0;
    
    cout << "Enter your age: \n";
    Beep(1000,300);
    cin >> age;

    age = 45;
    cout << "Your age is: " << age << " years\n";
}

