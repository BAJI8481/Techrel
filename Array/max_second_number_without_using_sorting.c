#include <stdio.h>
#include <limits.h>   // for INT_MIN

int main() {
    int n, i, arr[100];
    int first = INT_MIN, second = INT_MIN;

    printf("Enter size of array: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Array must have at least two elements.\n");
        return 0;
    }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);

        if (arr[i] > first) {
            second = first;
            first = arr[i];
        } 
        else if (arr[i] > second && arr[i] != first) {
            second = arr[i];
        }
    }

    if (second == INT_MIN)
        printf("No second largest element (all elements may be equal).\n");
    else
        printf("Second largest number is: %d\n", second);

    return 0;
}
