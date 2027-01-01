#include <stdio.h>

int main(){
    int matrix[2][3]={{11,22,33},
                      {44,55,66}
                    };
    int val=matrix[1][1];
    printf("the value at matrix [1] [1] is: %d\n",val);
    matrix[0][2]=99;
    printf("the new value at matrix [0][2] is :%d\n", matrix[0][2]);

    return 0;
}
