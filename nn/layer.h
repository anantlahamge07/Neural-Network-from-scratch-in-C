#pragma once
#include "matrix.h"

typedef struct {
    Matrix W;
    Matrix b;

    Matrix Z;
    Matrix A;

} Layer;

Layer create_layer(int input_size, int output_size);

Matrix forward_pass (Layer *l, Matrix *input_data);