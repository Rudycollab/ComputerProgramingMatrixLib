#include"matrix.h"
#include<stdio.h>

float* determinant2x2(float* A)
{
    float* det = (float*)malloc(sizeof(float));
    if (det == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        exit(EXIT_FAILURE);
    }
    *det = A[0] * A[3] - A[1] * A[2];
    return det;
}