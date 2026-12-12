/*
Question 5:
Write a C Program to Left rotate an array and also Right rotate an array.
Constraints:
1 <= N <= 1000
*/

#include <stdio.h>
void reverse(long long arr[], int start, int end) {
    while (start < end) {
        long long temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

void leftRotate(long long arr[], int n, int k) {
    k = k % n;
    if (k == 0) return;
    reverse(arr, 0, k - 1);
    reverse(arr, k, n - 1);
    reverse(arr, 0, n - 1);
}

void rightRotate(long long arr[], int n, int k) {
    k = k % n;
    if (k == 0) return;
    reverse(arr, 0, n - 1);
    reverse(arr, 0, k - 1);
    reverse(arr, k, n - 1);
}

int main() {
    int n, k;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        return 1;
    }

    long long arr[1000], left_arr[1000], right_arr[1000];
    for (int i = 0; i < n; i++) {
        scanf("%lld", &arr[i]);
        left_arr[i] = arr[i];
        right_arr[i] = arr[i];
    }

    scanf("%d", &k);

    leftRotate(left_arr, n, k);
    printf("Left Rotated: ");
    for (int i = 0; i < n; i++) {
        printf("%lld ", left_arr[i]);
    }
    printf("\n");

    rightRotate(right_arr, n, k);
    printf("Right Rotated: ");
    for (int i = 0; i < n; i++) {
        printf("%lld ", right_arr[i]);
    }
    printf("\n");

    return 0;
}
