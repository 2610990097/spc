/*Put even and odd elements in 2 separate arrays bookmark_border
Write a function void separate(int a[], int T) which takes two parameters i.e. an array, an integer T.

The function must create two different arrays for even and odd elements separately and then print these array as below.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.
Output Format

Print the even and odd arrays separately.
Sample Input

4
1 3 5 8
Sample Output

Even:8
Odd:1 3 5
Explanation

Elements 1,3 and 5 are odd and 8 is even.*/
#include <stdio.h>

void separate(int a[], int T) {
    int even[100], odd[100];
    int e = 0, o = 0, i;

    for (i = 0; i < T; i++) {
        if (a[i] % 2 == 0) {
            even[e++] = a[i];
        } else {
            odd[o++] = a[i];
        }
    }

    printf("Even:");
    for (i = 0; i < e; i++) {
        if (i == 0) {
            printf("%d", even[i]);
        } else {
            printf(" %d", even[i]);
        }
    }

    printf("\nOdd:");
    for (i = 0; i < o; i++) {
        if (i == 0) {
            printf("%d", odd[i]);
        } else {
            printf(" %d", odd[i]);
        }
    }
}

int main() {
    int t, i;
    scanf("%d", &t);

    int a[100];
    for (i = 0; i < t; i++) {
        scanf("%d", &a[i]);
    }

    separate(a, t);
    return 0;
}
