/*Read integer type values bookmark_border
Write a program to show how to read and write integer values from user.

﻿Input Format:

Each test case contains 3 integers separated by space.
Output Format:

Print the 3 integers separated by space.
Sample Input

10 20 30
Sample Output

10 20 30 */
#include <stdio.h>
int main()
{
int num1,num2,num3;
    scanf("%d %d %d",&num1 ,&num2,&num3);
    //print the 3 integers seprated by space
    printf("%d %d %d \n",num1,num2,num3);
    return 0;
}
