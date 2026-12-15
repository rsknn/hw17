#include "realloc_tail.h"
#include <stdio.h>
#include <stdlib.h>

int find_first_local_max(const double* arr, int n) {
    for (int i = 1; i < n - 1; i++) {
        if (arr[i] > arr[i - 1] && arr[i] > arr[i + 1]) {
            return i;
        }
    }
    return -1;
}

double* extract_tail_from_local_max(const double* arr, int n, int* out_size) {
    if (out_size != NULL) {
        *out_size = 0;
    }
    if (arr == NULL || n <= 0 || out_size == NULL) {
        return NULL;
    }
    int start_idx = find_first_local_max(arr, n);
    if (start_idx < 0) {
        *out_size = 0;
        return NULL;
    }
    double* result = NULL;
    int count = 0;
    for (int i = start_idx; i < n; i++) {
        int new_count = count + 1;
        double* tmp = realloc(result, (size_t)new_count * sizeof(double));
        if (tmp == NULL) {
            free(result);
            *out_size = 0;
            return NULL;
        }
        result = tmp;
        result[count] = arr[i];
        count = new_count;
    }
    *out_size = count;
    return result;
}

void print_double_array(const double* arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = %.2lf\n", i, arr[i]);
    }
}