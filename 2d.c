#include<stdio.h>

int main() 
{
    int a[10], b[10], i, j, n, count = 0;
    printf("Enter n value: ");
    scanf("%d", &n);
    printf("Enter the %d elements:\n", n);
    
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < count; j++) {
            if (a[i] == b[j])
                break;
        }
        if (j == count) {
            b[count] = a[i];
            count++;
        }
    }

    printf("Array without duplicates:\n");
    for (i = 0; i < count; i++) {
        printf("%d\t", b[i]);
    }

    return 0;
}
