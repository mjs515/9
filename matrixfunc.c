
#ifndef MATRIXFUNC_H
#define MATRIXFUNC_H

#include <stddef.h>

// Функция №2 — поиск минимального элемента
double matrix_min(const double *mat, size_t rows, size_t cols);

// Функция №18 — подсчёт элементов в диапазоне
size_t matrix_count_range(const double *mat, size_t rows,
                          size_t cols, double k, double m);

// Функция №28 — сумма элементов выбранных строк
double matrix_sum_rows(const double *mat, size_t rows,
                       size_t cols, size_t k, size_t m);

#endif
