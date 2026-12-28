#include <stdio.h>

// data section (initialized global data)

int data_global_var= 0x12345678;

//rodata section(read only string constant)
const char *text_string_literal = " Text_segment_verification";

//text section(function )
void check_execution () {
    printf("executing within the text segment instruction block.\n");
}

int main() {
    printf("addresses:\n");
    printf("data (global initialized): %p\n", (void*) &data_global_var);
    printf("Text String (ROData): %p\n", (void*) text_string_literal);
    printf("Text code (function): %p\n", (void*) &check_execution);
 
    check_execution() ;

    //breakpoint here to inspect text and data layers
    printf("ready for text/data segment inspection!\n");
    
    return 0;
}
