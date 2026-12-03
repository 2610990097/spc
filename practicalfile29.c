/*Compound Interest Calculator with Type Casting bookmark_border
Write a C program that reads the principal amount (as an integer), rate of interest, and time period (both as floats) from the user. Compute the compound interest and display the result rounded to 2 decimal places. Ensure the integer principal is correctly type-cast to a float before calculation, and use appropriate format specifiers for output.*/
#include <stdio.h>
#include <math.h>

int main() {
    int P;
    float R, T;
    scanf("%d %f %f", &P, &R, &T);

    float amount = (float)P * pow((1 + R / 100), T);
    float CI = amount - (float)P;

    printf("%.2f", CI);

    return 0;
}
