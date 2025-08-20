#include <stdio.h>

int main() {
    printf("===> Delete an Element from a Sorted Array\n");
    
    int arr[] = {9, 26, 30, 42, 53, 69};
    int n = sizeof(arr) / sizeof(arr[0]);
    int newarr[n];
    int num;
    int j = 0;
    
    printf("     Array before Deleting: ");
    for(int k=0; k<n; k++){
        printf("%d ", arr[k]);
    }
    printf("\n");
    
    printf("     Input the Number to be Deleted: ");
    scanf("%d", &num);
    printf("\n");
    
    for(int i=0; i<n; i++){
        if(arr[i] != num) {
            newarr[j++] = arr[i];
        }
    }
    
    int newSize = j;

    printf("     Array after Deleting: ");
    for(int k=0; k<newSize; k++){
        printf("%d ", newarr[k]);
    }
    
    return 0;
}