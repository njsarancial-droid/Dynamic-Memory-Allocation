#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    int *ptr;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    ptr = (int*) calloc(n, sizeof(int));

    if (ptr == NULL) {
        printf("Allocation failed\n");
        return 1;
    }

    printf("\nInitial Value (after calloc)");
    displayData(ptr , n);
    
    printf("\nEnter values: ");
        for(i =0; i < n ;i++){
        scanf("%d", ptr + i);

    }

    printf("The numbers are: \n");
    displayData(ptr , n);

    free(ptr);
}