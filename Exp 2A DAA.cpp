#include<stdio.h>
#include<time.h>

void insertionSort(int array[], int n){
    int i, element, j;
    for(i = 1; i < n; i++){
        element = array[i];
        j = i - 1;
        while(j >= 0 && array[j] > element){
            array[j + 1] = array[j];
            j = j - 1;
        }
        array[j + 1] = element;
    }
}

void printArray(int array[], int n){
    int i;
    for(i = 0; i < n; i++)  // Fixed: changed 'o' to '0'
        printf("%d ", array[i]);  // Fixed: changed 'print' to 'printf'
    printf("\n");
}

int main(){
    clock_t start, end;
    int arr[] = {50, 23, 9, 18, 61, 32};
    int n = sizeof(arr) / sizeof(arr[0]);
    double CPU_time_used;
    
    printf("Before sorting: ");
    printArray(arr, n);
    
    start = clock();
    insertionSort(arr, n);
    end = clock();
    
    CPU_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;  // Fixed: CLOCKS_PER_SEC (capitalized)
    
    printf("After sorting: ");
    printArray(arr, n);
    printf("Time Taken: %f seconds\n", CPU_time_used);  // Fixed: added format specifier
    
    return 0;
}
