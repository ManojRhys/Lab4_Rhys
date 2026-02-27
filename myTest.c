#include <stdio.h>
#include <stdlib.h>

extern int sum_array(int *arr, int n);


int main() {
    char filename[100];
    FILE *fp;
    int ARR_SIZE;

    // Opening the file
    printf("Enter file name: ");
    scanf("%99s", filename);
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    // Scaning the first line for Size
    fscanf(fp, "%d", &ARR_SIZE);   // read first line

    // Making an Array that Size
    int arr[ARR_SIZE];

    // Placing following int's into a Array
    for (int i = 0; i < ARR_SIZE; i++){
        fscanf(fp, "%d", &arr[i]);
    }

    // Calling the assm file
    int sum = sum_array(arr, ARR_SIZE);
    printf("Sum = %d\n", sum);

    return 0;
}