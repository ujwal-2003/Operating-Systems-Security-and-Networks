#include <stdio.h>

int jode(int a,int b) {
    return a+b;
}
int ghataue(int a,int b) {
    return a-b;
}
int main() {
    int jod=jode(15,10);
    int ghatau= ghataue(15,10);
    
    printf("the sum is : %d\n", jod);
    printf("the difference is : %d\n",ghatau);
    return 0;
}

