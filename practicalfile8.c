/*Reverse a 4 digit number bookmark_border
Write a program to reverse a 4 digit number.

Input

Each test case will contain a number n where 1000<=n<=9999.
Output

For each input case, calculate and print the reverse of the number.
Sample Input

1234
Sample Output

4321*/
#include <stdio.h>
/* Include other headers as needed */
int main(){
    int a,b,c,d,e;
scanf("%d",&a);
b=a%10;
a=a/10;
c=a%10;
a=a/10;
d=a%10;
a=a/10;
e=b*1000+c*100+d*10+a;
//For each input case, calculate and print the reverse of the number.
printf("%d",e);
    return 0;
}


