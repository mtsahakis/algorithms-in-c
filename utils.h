//
// Created by Manos Tsahakis on 27/12/2026.
//

#ifndef UTILS_H
#define UTILS_H

#define ARRAY_SIZE(a) (sizeof(a) / sizeof((a)[0]))

void print_array(const int *a, size_t n);

void swap(int *a, int *b);

int equals(const int *a, const int *b, size_t n);

#endif
