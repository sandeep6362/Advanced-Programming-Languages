#include <stdio.h>
#include <stdlib.h>
// Function to calculating the mean
float mean(int arr[], int n) {
    int sum = 0;
    for(int i = 0; i < n; i++)
        sum += arr[i];
    return (float)sum / n;
}
// Comparator for qsort
int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}
// Function to calculating the median
float median(int arr[], int n) {
    qsort(arr, n, sizeof(int), compare);
    if(n % 2 == 0)
        return (arr[n/2 - 1] + arr[n/2]) / 2.0;
    else
        return arr[n/2];
}
// Function to calculating the mode
void mode(int arr[], int n) {
    int maxCount = 0;
    for(int i = 0; i < n; i++) {
        int count = 0;
        for(int j = 0; j < n; j++) {
            if(arr[j] == arr[i])
                count++;
        }
        if(count > maxCount)
            maxCount = count;
    }
    printf("Mode(s): ");
    for(int i = 0; i < n; i++) {
        int count = 0;
        for(int j = 0; j < n; j++) {
            if(arr[j] == arr[i])
                count++;
        }
        if(count == maxCount) {
            printf("%d ", arr[i]);
            arr[i] = -999999; // avoid duplicate printing
        }
    }
    printf("\n");
}
int main() {
    int arr[] = {1, 2, 2, 3, 4};
    int n = sizeof(arr)/sizeof(arr[0]);
    printf("Mean: %.2f\n", mean(arr, n));
    printf("Median: %.2f\n", median(arr, n));
    mode(arr, n);
    return 0;
}