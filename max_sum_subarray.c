#include <stdio.h>
#include <limits.h>



int max(int a, int b, int c) {
    if (a >= b && a >= c) return a;
    if (b >= a && b >= c) return b;
    return c;
}


int MaxCrossingSum(int A[], int low, int mid, int high) {
    int left_sum = INT_MIN;
    int sum = 0;

   
    for (int i = mid; i >= low; i--) {
        sum += A[i];
        if (sum > left_sum)
            left_sum = sum;
    }

    int right_sum = INT_MIN;
    sum = 0;

  
    for (int j = mid + 1; j <= high; j++) {
        sum += A[j];
        if (sum > right_sum)
            right_sum = sum;
    }

    return left_sum + right_sum;
}


int MaxSubarraySum(int A[], int low, int high) {
    if (low == high)
        return A[low];

    int mid = (low + high) / 2;

    int left_sum = MaxSubarraySum(A, low, mid);
    int right_sum = MaxSubarraySum(A, mid + 1, high);
    int cross_sum = MaxCrossingSum(A, low, mid, high);

    return max(left_sum, right_sum, cross_sum);
}



int main() {
    int A[] = {};
    int n = sizeof(A) / sizeof(A[0]);

    int max_sum = MaxSubarraySum(A, 0, n - 1);
    printf("Maximum Subarray Sum = %d\n", max_sum);

    return 0;
}