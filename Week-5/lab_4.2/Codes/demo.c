#include <stdio.h>
#include <stdlib.h>

//Bss section
int bss_global_var;

int main() {
    //stack_section
    int stack_local_var =42;
    
    //heap section
    int *heap_ptr =(int *)malloc(sizeof(int));
    if (heap_ptr ==NULL) {
        return 1;
    }
    *heap_ptr =99; //assign value to heap memory

    printf("addresses:\n");
    printf("BSS (Global): %p\n", (void*)&bss_global_var);
    printf("Stack (Local) : %p\n", (void*)&stack_local_var);
    printf("heap (dyanamic): %p\n", (void*)heap_ptr);
    
    //vreal point here to inspect memory
    printf("ready for GDB inseption!\n");

    free(heap_ptr);
    return 0;
}
