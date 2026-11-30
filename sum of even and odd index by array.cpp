#include <stdio.h>

int main() {
    int n, i;
    int even_sum = 0, odd_sum = 0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n; i++) {
        if (i % 2 == 0) {
            even_sum += arr[i];
        } else {
            odd_sum += arr[i];
        }
    }
    printf("Sum of even-indexed elements: %d\n", even_sum);
    printf("Sum of odd-indexed elements: %d\n", odd_sum);
    return 0;
}

