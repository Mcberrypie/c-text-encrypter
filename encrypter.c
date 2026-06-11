#include "encrypter.h"
#include <stdlib.h>

//function used to find length of string(don't wanna use <string.h> lib)//
int strlen_including0(char *pointer){
    if(!pointer){return 0;}

    int length = 0;
    while(pointer[length] != '\0'){
        length ++;
    }
    return length;
}
//it doesn't actually include \0 tho, I forgot to change name.//

/*function converts the char value to int value.
  just wanted to add a function nothing else.*/
int base3_asciival(char *pointer){
    int base3_int = (int)*pointer;
    return base3_int;
}


//function used to add a heap array to save values to heap//
int *int_heap_array(int len){
    if(len == 0){return NULL;}

    int *int_array = malloc(sizeof(int) * (len - 1));
    if(!int_array){return NULL;}

    int *new_heap_array = int_array;
    return new_heap_array;
}

//function used to create a new struct of type convert_buffer_t//
convert_buffer_t *new_heap_struct(int length){
    convert_buffer_t *heap_struct = malloc(sizeof(convert_buffer_t));
    if(!heap_struct){return NULL;}

    heap_struct->capacity = 3*length;

    unsigned char *heap_string = calloc(sizeof(char), heap_struct->capacity);
    if(!heap_string){free(heap_struct); return NULL;}

    heap_struct->converted_buffer = heap_string;
    
    return heap_struct;
}