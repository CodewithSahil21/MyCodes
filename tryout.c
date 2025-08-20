#include <stdio.h>

int main(){
   int arr[] = {15, 8, 37, 42, 59, 24, 73, 18, 64};
   int swap[9];
   for(int i=0; i<9; i++){
    swap[i]=arr[i];
   }
   printf("The copied array is swap\n");
   for(int i =0; i<9; i++){
    printf("%d\n", swap[i]);
   }
   return 0;
}