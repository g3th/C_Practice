#include <stdio.h>
/**
 * Find the median, and print the results.
 */
double sort_and_median(int* arr, int size){
    double median;
    for (int i=0; i<size; i++) {
        for (int j =0; j<size; j++) {
            if (arr[i] < arr[j]) {
                int temp = arr[j];
                arr[j] = arr[i];
                arr[i] = temp;
            }
        }
    }
    if (size % 2 != 0) {
        int middle = (size + 1) / 2;
        median = arr[middle];
    } else {
        median = (double) (arr[size/2 - 1] + arr[size/2]) / 2;
    }
    return median;
}

void debug(int* arr, int arr_size, double median){
    int space_counter = 1;
    for (int i=0; i<arr_size; i++){
        printf("%d", arr[i]);
        if (space_counter < arr_size){
            printf(" : ");
        }
        space_counter++;
    }
    printf("\nMedian: %.2f", median);
}

int main(void){
    const int arr_size = 11;
    int arr[arr_size] = {3,6,1,9,2,73,6,1,9,2,7};
    double median = sort_and_median(arr, arr_size);
    debug(arr, arr_size, median);
    return 0;
}
