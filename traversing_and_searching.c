#include <stdio.h>
#define max_array 500 
int main ()
{
    int arr[max_array];
    int size, i, tosearch, found;
    printf("Enter the size of array: ");
    scanf("%d", &size);
    
    for (i=0; i < size; i++){
        printf("Enter the element of the array:");
        scanf("%d", &arr[i]);
    }

    for(i=0; i<size; i++){
        printf("Element of position %d  is %d\n", i+1, arr[i]);
    }

    printf("Enter the element to search in array:");
    scanf("%d", &tosearch);
    found = 0;
    for (i=0; i<size; i++){
        if (arr[i]==tosearch){
            found += 1;
            printf("Element %d is found in the position %d\n", tosearch, i+1);
        }
    }
    if (found == 0){
            printf("Element %d is not found in array", tosearch);
    }
    return 0;
    }