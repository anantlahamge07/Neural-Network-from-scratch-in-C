#pragma once
#include "matrix.h"



Matrix relu (Matrix *z); //for hidden layers


Matrix sigmoid (Matrix *z); // for binary classification 


Matrix relu_derivative(Matrix *matrix);


Matrix sigmoid_derative(Matrix *matrix);