#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int n, key, found = 0;

    printf("Enter the number: ");
    scanf("%d", &n);

    int arr[n];

    // Generate random numbers
    srand(time(0));

    for(int i = 0; i < n; i++){
        arr[i] = rand() % 100 + 1;
    }

    // Print the array
    printf("Array: ");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    // Take search input
    printf("\nEnter the number to search: ");
    scanf("%d", &key);

    // Linear Search
    for(int i = 0; i < n; i++){
        if (arr[i] == key){
            printf("Element found at index: %d\n", i);
            found = 1;
            break;
        }
    }

    if(found == 0){
        printf("Element not found\n");
    }

    return 0;
}