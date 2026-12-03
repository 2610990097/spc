/*Reverse and Original number are equal or not? bookmark_border
Write a program to reverse a 4 digit number and compare it to the original number.

Input Format

Each test case will contain a number n where 1000<=n<=9999.
Output Format

For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.
Sample Input

1234
Sample Output

Not Equal*/

#include <stdio.h>

int main() {
    int n, original, rev = 0, rem;
    scanf("%d", &n);

    original = n;

    // Reverse nikalna
    while (n > 0) {
        rem = n % 10;          // last digit nikal lo
        rev = rev * 10 + rem;  // usko aage jod do
        n = n / 10;            // last digit hata do
    }

    if (rev == original) {
        printf("Equal");
    } else {
        printf("Not Equal");
    }

    return 0;
}
