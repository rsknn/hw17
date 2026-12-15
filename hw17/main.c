#define _CRT_SECURE_NO_DEPRECATE
#include "realloc_tail.h"
#include <locale.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    setlocale(LC_ALL, "RUS");
    int n = 0;
    printf("Введите количество элементов массива n: ");
    scanf("%d", &n);

    double* src = malloc((size_t)n * sizeof(double));
    if (src == NULL) {
        puts("error");
        return -1;
    }

    printf("Введите %d элементов массива:\n", n);
    for (int i = 0; i < n; i++) {
        printf("src[%d] = ", i);
        scanf("%lf", &src[i]);
    }

    printf("\nИсходный массив:\n");
    print_double_array(src, n);

    int tail_size = 0;
    double* tail = extract_tail_from_local_max(src, n, &tail_size);

    if (tail == NULL || tail_size == 0) {
        printf("\nПодходящих элементов (строгого локального максимума и хвоста) не найдено. Размер: %d\n", tail_size);
    }
    else {
        printf("\nХвост массива начиная с первого локального максимума (элементов: %d):\n", tail_size);
        print_double_array(tail, tail_size);
    }

    free(tail);
    tail = NULL;
    free(src);
    src = NULL;
    return 0;
}