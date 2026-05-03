#include "activations.h"
#include "stdio.h"
#include "math.h"


Matrix relu (Matrix *z){
    for (int i = 0; i < (z -> row); i++)
    {
        for (int j = 0; j < z -> col; j++)
        {
            z -> data[i][j] = max(0, z ->data[i][j]);
        }
        
    }
    

}

int max (int x, int y){
    return x >= y ? x: y;
}
Matrix sigmoid (Matrix *z){
    for (int i = 0; i < (z -> row); i++)
    {
        for (int j = 0; j < z -> col; j++)
        {
            z -> data[i][j] = 1/(1 + exp(-(z -> data[i][j])));
        }
        
    }
}


