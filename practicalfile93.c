/*Delete the specified element in array bookmark_border
Write a function delete(int a[], int T, int n) which takes three parameters i.e. an array, an integer T and an integer n.

The function must delete the number n from array a of size T if exists.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.
Third line contains an integer n.
Output Format

Print the final array elements separated by space.
Sample Input

4
1 2 3 5
3
Sample Output

1 2 5*/
#include <stdio.h>

void delete(int a[], int T, int n) {
    int i, j;
    for (i = 0; i < T; i++) {
        if (a[i] == n) {
          
            for (j = i; j < T - 1; j++) {
                a[j] = a[j + 1];
            }
            break;
        }
    }
}

int main() {
    int t, i, n, found = 0;
    scanf("%d", &t);

    int a[100];
    for (i = 0; i < t; i++) {
        scanf("%d", &a[i]);
    }

    scanf("%d", &n);

    for (i = 0; i < t; i++) {
        if (a[i] == n) {
            found = 1;
            break;
        }
    }

    if (found == 1) {
        delete(a, t, n);
        t = t - 1; 
    }

    for (i = 0; i < t; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}
