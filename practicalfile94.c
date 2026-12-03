/*Count frequency of each element in array bookmark_border
Write a function void frequency(int a[], int T) which takes two parameters i.e. an array, an integer T.

The function must print the frequency of each element in the array as shown below.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.
Output Format

Print the frequencies as shown.
Sample Input

7
1 3 3 8 1 8 6
Sample Output

1-2
3-2
8-2
6-1*/
#include <stdio.h>

void frequency(int a[], int T) {
    int i, j, count;
    int visited[100] = {0};

    for (i = 0; i < T; i++) {
        if (visited[i] == 1) {
            continue;
        }
        count = 1;
        for (j = i + 1; j < T; j++) {
            if (a[j] == a[i]) {
                count++;
                visited[j] = 1;
            }
        }
        printf("%d-%d\n", a[i], count);
    }
}

int main() {
    int t, i;
    scanf("%d", &t);

    int a[100];
    for (i = 0; i < t; i++) {
        scanf("%d", &a[i]);
    }

    frequency(a, t);
    return 0;
}
