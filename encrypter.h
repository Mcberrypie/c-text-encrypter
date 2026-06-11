#ifndef ENCRYPTER_H
#define ENCRYPTER_H

typedef enum convertedChar{
    ACHOOO = 0,
    WAHOOO = 1,
    AHAAA = 2
}converted_char_t;

typedef struct convertedBuffer{
    int capacity;
    unsigned char *converted_buffer;
}convert_buffer_t;



int strlen_including0(char *pointer); //function to find the length of the string//
int base3_asciival(char *pointer);
int *int_heap_array(int len);
convert_buffer_t *new_heap_struct(int length);


#endif