/*
    Name: Thatphon Guramasuwan
    Lab No: 2
    Question No: 4
    file: menu-with-function.cpp
    Date: 24/12/26
*/
/*
    Hint: stoi() for converting string to int, stod() for converting string to double
    stoi() is similar to int() in Python.
    stod() is similar to float() in Python.
*/
#include <iostream>
#include <string>
using namespace std;
//function declarations
string input(string prompt); 
float areaCircle(double radius);
float areaRectangle(double length, double width);
float areaTriangle(double base, double height);

int main() {
    

    
    // task 2 declare integer variable to store the choice for the menu selection
    int var;
    
    // task 3 declare double variables to store radius, length, width, base, height and area of shapes
    double radius;
    double length;
    double width;
    double base;
    double height;
    double area;
    
    // task 4 Display the menu and get the user's choice, such as in menu.py 
    int choice;
    do  {
        cout << "\n1. Circle" << endl;
        cout << "2. Rectangle" << endl;
        cout << "3. Triangle" << endl;
        cout << "0. Exit" << endl;
        cout << "\nyour choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice)
        {
        case 1:
            radius = stod(input("Enter the radius of the circle "));
            area = areaCircle(radius);
            cout << "The area of the circle with radius " << radius << " is " << area  << endl;
            break;

        case 2:
            length  = stod(input("Enter the length of the rectangle "));
            width = stod(input("Enter the width of the rectangle "));
            area = areaRectangle(length, width);
            cout << "The area of the rectangle with length " << length << " and width " << width << " is " << area << endl;
            break;

        case 3:
            base = stod(input("Enter the base of the triangle "));
            height = stod(input("Enter the height of the triangle "));
            area = areaTriangle(base, height);
            cout << "The area of the triangle with base " << base << " and height " << height << " is " << area << endl;
            break;
        case 0:
            goto flag;
        
        default:
            cout << "invalid input";
        }
    } while (true);

    flag:
        cout << "Exiting the program" << endl;
        return 0;
}
string input(string prompt) {
    // Function to get input from the user with a prompt message
    // Display the prompt and get input from the user
    // Return the input value as a string
        string value;
        cout << prompt;
        getline(cin, value); // Get the input from the user as a string
        return value;
}
float areaCircle(double radius) {
    // Function to calculate the area of a circle given its radius
    // task 2 Calculate the area of the circle using the formula PI * radius * radius
    // Return the calculated area of the circle
    const double PI = 3.14159;
    return PI * radius * radius;
    
}
float areaRectangle(double length, double width) {
    // Function to calculate the area of a rectangle given its length and width
    // task 3 Calculate the area of the rectangle using the formula length * width
    // Return the calculated area of the rectangle
    return length * width;
}
float areaTriangle(double base, double height) {
    // Function to calculate the area of a triangle given its base and height
    // task 4 Calculate the area of the triangle using the formula 0.5 * base * height
    // Return the calculated area of the triangle
    return 0.5 * base * height;
}