#include <stdio.h>

int main() {
    int n, i, j, a[100], temp, key, l, h, mid;

    printf("How many Array Elements:\n");
    scanf("%d", &n);

    printf("Enter array Elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    
    for (i = 0; i < n; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

   
    printf("Sorted array:\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");

   
    printf("Enter Key Element: ");
    scanf("%d", &key);

    
    l = 0;
    h = n - 1;
    int flag = 0;

    while (l <= h) {
        mid = (l + h) / 2;

        if (a[mid] == key)
        {
            flag = 1;
            break;
        } 
        else if (a[mid] < key)
        {
            l = mid + 1;
        } 
        else
        {
            h = mid - 1;
        }
    }

   
    if (flag)
        printf("Found element\n");
    else
        printf("Element not found\n");

    return 0;
}
