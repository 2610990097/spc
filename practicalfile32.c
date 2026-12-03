/*Write diameter(), area() functions to find diameter and area of circle bookmark_border
Write two functions getDiameter() and getArea() to calculate the diameter and area of a circle.

Write a program to input the radius of a circle from the user and find and display the diameter and area using these functions.

Note: Complete the given functions only. The rest of the code is already provided by the compiler.

Hint: Take the value of π (pi) as 3.1416.

Input Format

First line  contains an integer denoting the radius of the circle.
Output Format

Print the diameter of circle in 1st line and area of circle in 2nd line
Sample Input

10
Sample Output

20
314.16
*/
#include <stdio.h>

double getDiameter(double radius) {
    return 2 * radius;
}

double getArea(double radius) {
    return 3.1416 * radius * radius;
}

int main() {
    double radius;
    scanf("%lf", &radius);

    printf("%g\n", getDiameter(radius));
    printf("%g", getArea(radius));

    return 0;
}
