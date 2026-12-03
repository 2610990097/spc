/*Move the elements bookmark_border
Write a function moveElements which receives an array of n elements (both positive and negative) as input and shift all the negative elements to the right side of the array while maintaining the original order of the positive and negative elements.

Note: consider 0 as a positive element.

Suppose the array contains the following values:

-6 7 13 10 -8 15 5 -9 2 -1

After a call to moveElements(arr, n); the array should store the following values:

7 13 10 15 5 2 -6 -8 -9 -1

Sample Input

10
-6 7 13 10 -8 15 5 -9 2 -1
Sample Output

7
13
10
15
5
2
-6
﻿-8
-9
﻿-1*/
#include <stdio.h>

void moveElements(int arr[], int n) {
    int temp[100], index = 0, i;

   
    for (i = 0; i < n; i++) {
        if (arr[i] >= 0) {
            temp[index++] = arr[i];
        }
    }

    
    for (i = 0; i < n; i++) {
        if (arr[i] < 0) {
            temp[index++] = arr[i];
        }
    }

   
    for (i = 0; i < n; i++) {
        arr[i] = temp[i];
    }
}

int main() {
    int n, i;
    scanf("%d", &n);

    int arr[100];
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    moveElements(arr, n);

    for (i = 0; i < n; i++) {
        printf("%d\n", arr[i]);
    }
    return 0;
}
