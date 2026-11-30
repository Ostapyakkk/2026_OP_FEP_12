#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void generate_array_10(int arr[10]) {
    for (int i = 0; i < 10; ++i) {
        arr[i] = rand() % 100;
    }
}

int* get_1d_element(int *arr, int size, int index) {
    if (index < 0 || index >= size) {
        return NULL;
    }
    return &arr[index];
}

int* get_2d_element(int matr[12][12], int rows, int cols, int r_index, int c_index) {
    if (r_index < 0 || r_index >= rows || c_index < 0 || c_index >= cols) {
        return NULL;
    }
    return &matr[r_index][c_index];
}

void find_min_max_sum(int arr[20], int *min_val, int *max_val, int *sum_val) {
    *min_val = arr[0];
    *max_val = arr[0];
    *sum_val = arr[0];

    for (int i = 1; i < 20; ++i) {
        if (arr[i] < *min_val) {
            *min_val = arr[i];
        }
        if (arr[i] > *max_val) {
            *max_val = arr[i];
        }
        *sum_val += arr[i];
    }
}

int main(void) {
    srand(time(NULL));

    