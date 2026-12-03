/*Find minimum of array bookmark_border
Write a program to find the minimum element in an array.

Input Format

First line contains the N denoting total elements.
Second line contains N integers.
Output Format

Print the minimum element in the array.
Sample Input

5
3 10 20 4 7
Sample Output

3*/
#include <stdio.h>

int main() {
    int N, i;
    scanf("%d", &N);

    int arr[100000];
    for (i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }

    int min = arr[0];
    for (i = 1; i < N; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }

    printf("%d", min);
    return 0;
}
