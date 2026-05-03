#include "layer.h"
#include "stdio.h"
#include "activations.h"

// n = no. of samples
// d = no. of input features
// h = no. of neurons in the layer


// input dimensions: (n x d)
Layer create_layer(int input_size, int output_size){ 
    Layer layer;
    layer.W = create_matrix(input_size, output_size); //dimensions: (d x h)
    for (size_t i = 0; i < layer.W.row; i++)
    {
        for (size_t j = 0; j < layer.W.col; j++)
        {
            layer.W.data[i][j] = 0.1;
        }
        
    }
    
    layer.b = create_matrix(1, output_size); // dimensions: (1 x h)
    return layer;
}

Matrix forward_pass(Layer *layer, Matrix *input_data){

    layer -> Z = product(input_data, &(layer -> W)); // dimensions: (n x h)

    for (int i = 0; i < layer -> Z.row; i++)
    {
        for (int j = 0; j < layer -> Z.col; j++)
        {
            layer -> Z.data[i][j] += (layer -> b.data[0][j]);
        }
        
    }
    
    layer -> A = relu(&(layer -> Z));
    return layer -> A;
}