/*Check number is armstrong or not using functions bookmark_border
An Armstrong number is a n-digit number that is equal to the sum of the nth power of its digits. For example -

6 has 1 digits so 6^1 = 6

371 has 3 digits so 3^3 + 7^3 + 1^3 = 27 + 343 + 1 = 371

Write a function isArmstrong(int n) to check the number is armstrong or not.

        void isArmstrong( int n );

isArmstrong(int n) will receive an integer n (where n >=0) as input and print yes or no depending on the number.

Input Format

First line contains an integer.
Output Format

Print yes or no depending on the number.
Sample Input

4
Sample Output

yes*/
#include <stdio.h>

void isArmstrong(int n) {
    int temp = n, digits = 0, sum = 0, rem, i, p;

    
    int t = n;
    if (t == 0) {
        digits = 1;
    }
    while (t > 0) {
        digits++;
        t = t / 10;
    }

 
    temp = n;
    while (temp > 0) {
        rem = temp % 10;
        p = 1;
        for (i = 1; i <= digits; i++) {
            p = p * rem;
        }
        sum = sum + p;
        temp = temp / 10;
    }

    if (sum == n) {
        printf("yes");
    } else {
        printf("no");
    }
}

int main() {
    int n;
    scanf("%d", &n);
    isArmstrong(n);
    return 0;
}
