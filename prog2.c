#include <stdio.h>

int main() {
    int arr[100]; 
    int size;    
    int i;     
    int min;    

    printf("Enter the size of the array (max 10): ");
    scanf("%d", &size);

    if (size <= 0 || size > 10) {
        printf("Invalid size. Program will exit.\n");
        return 1;
    }

    printf("Enter %d elements:\n", size);
    for (i = 0; i < size; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    min = arr[0];

    for (i = 1; i < size; i++) {
 
        if (arr[i] < min) {
 
            min = arr[i];
        }
    }

    printf("\n--- Result ---\n");
    printf("The smallest element in the array is: **%d**\n", min);

    return 0;
}