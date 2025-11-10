#include<stdio.h>
#include<time.h>

int recursiveBinarySearch(int arr[], int low, int high, int key){
    if(high < low)
        return -1;
    int mid = low + (high - low) / 2;  // Fixed: Added missing semicolon
    if(arr[mid] == key)
        return mid;
    else if(arr[mid] > key)
        return recursiveBinarySearch(arr, low, mid - 1, key);
    else
        return recursiveBinarySearch(arr, mid + 1, high, key);
}  // Fixed: Removed extra closing brace

int main(){
    int n = 10000;
    int arr[n];
    
    for(int i = 0; i < n; i++){
        arr[i] = i;
    }
    
    int key = 99999;
    clock_t start, end;
    double CPU_time_used;
    
    start = clock();
    int result = recursiveBinarySearch(arr, 0, n - 1, key);
    end = clock();
    
    CPU_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;  // Fixed: Added division by CLOCKS_PER_SEC
    
    if(result != -1)  // Fixed: was != 1 instead of != -1
        printf("Element found at index %d\n", result);
    else
        printf("Element not found\n");  // Fixed: Removed extra parameter
    
    printf("Execution time: %f seconds\n", CPU_time_used);  // Fixed: Added missing printf
    return 0;
}
