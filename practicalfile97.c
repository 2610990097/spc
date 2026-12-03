/*Rotate a list bookmark_border
Given an array of integers and a positive integer R, rotate the array by shifting each element by R positions towards the left in a circular manner.

Input

First line will contain the number of test cases. Each test case will contain 3 lines. First line of the test case will contain a number N = number of elements in the array (1 <= N <= 50). Next line will contain N space separated integers. The third line will contain an integer R = number of shifts in rotation. It is possible that R is greater than N.

Output

Print one line of output for each test case with the integers in the rotated array printed as space separated list.

There should be no space after the last element.

Sample Input:

3
7
1 2 3 4 5 6 7
3
9
3 5 2 1 7 5 9 15 11
10
1
5
13
Sample Output

4 5 6 7 1 2 3
5 2 1 7 5 9 15 11 3
5*/
#include <stdio.h>

int main() {
    int T, t;
    scanf("%d", &T);

    for (t = 0; t < T; t++) {
        int N, R, i;
        scanf("%d", &N);

        int a[50];
        for (i = 0; i < N; i++) {
            scanf("%d", &a[i]);
        }
        scanf("%d", &R);

        R = R % N; // R, N se bada ho to bhi kaam karega

        for (i = 0; i < N; i++) {
            int index = (i + R) % N;
            printf("%d", a[index]);
            if (i != N - 1) {
                printf(" ");
            }
        }
        if (t != T - 1) {
            printf("\n");
        }
    }
    return 0;
}
