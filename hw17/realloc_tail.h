#ifndef REALLOC_TAIL_H
#define REALLOC_TAIL_H
#include <stddef.h>

/**
 * Находит индекс первого строгого локального максимума (arr[i] > arr[i - 1] и arr[i] > arr[i + 1])
 * @param arr указатель на исходный массив
 * @param n размер массива
 * @return индекс первого локального максимума или -1, если он не найден
 */
int find_first_local_max(const double* arr, int n);

/**
 * Формирует новый динамический массив с хвостом исходного массива начиная с первого локального максимума,
 * пошагово увеличивая размер памяти через realloc
 * @param arr указатель на исходный массив
 * @param n размер исходного массива
 * @param out_size указатель для записи размера полученного массива (0 при отсутствии элементов)
 * @return указатель на новый динамический массив или NULL, если подходящих элементов нет или при ошибке памяти
 */
double* extract_tail_from_local_max(const double* arr, int n, int* out_size);

/**
 * Выводит элементы массива вещественных чисел на экран
 * @param arr указатель на массив
 * @param n размер массива
 */
void print_double_array(const double* arr, int n);

#endif