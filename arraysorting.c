#include <stdio.h>

int main() {
    int a[50], n, i, j, temp;
    int order;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter 1 for Ascending or 2 for Descending: ");
    scanf("%d", &order);

    for(i = 0; i < n-1; i++) {
        for(j = 0; j < n-i-1; j++) {

            if(order == 1 && a[j] > a[j+1]) {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }

            else if(order == 2 && a[j] < a[j+1]) {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }

    printf("Sorted array: ");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
