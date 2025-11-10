#include<stdio.h>
#include<time.h>

struct pair{
    int min;
    int max;
};  // Fixed: Added missing semicolon

struct pair maxminDivideConquer(int arr[], int low, int high){
    struct pair result;
    struct pair left;
    struct pair right;
    int mid;

    if(low == high){
        result.min = arr[low];
        result.max = arr[low];
        return result;
    }
    if(high == low + 1){
        if(arr[low] < arr[high]){
            result.min = arr[low];
            result.max = arr[high];
        }
        else{
            result.min = arr[high];
            result.max = arr[low];
        }
        return result;  // Fixed: Added return statement
    }

    mid = (low + high) / 2;
    left = maxminDivideConquer(arr, low, mid);
    right = maxminDivideConquer(arr, mid + 1, high);

    result.max = (left.max > right.max) ? left.max : right.max;
    result.min = (left.min < right.min) ? left.min : right.min;
    return result;
}

int main(){
    clock_t start, end;
    int arr[] = {6, 4, 26, 14, 33, 64, 46};
    int n = sizeof(arr) / sizeof(arr[0]);
    struct pair result;
    double CPU_time_used;
    
    start = clock();
    result = maxminDivideConquer(arr, 0, n - 1);
    end = clock();
    
    CPU_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;  // Fixed: CLOCKS_PER_SEC
    
    printf("Minimum element is: %d\n", result.min);  // Fixed: Added missing printf
    printf("Maximum element is: %d\n", result.max);  // Fixed: Added parameter
    printf("Time Taken: %f seconds\n", CPU_time_used);
    
    return 0;
}
