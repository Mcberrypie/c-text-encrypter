#include <stdio.h>
#include "encrypter.h"
#include <stdlib.h>

int main(){

    // initial input commands here//
    int capacity = 500;
    char buffer[capacity];

    printf("Enter your words to encrypt, No capital, nor any other symbols and also please keep it under 500 characters:");

    if(fgets(buffer, sizeof(buffer), stdin) != NULL){
        printf("\nEncrypting %s \n\n", buffer);
    }
    else if(buffer[0] == '\n'){
        printf("\nNo function input, exiting");
        return 0;
    }
    //check on the else part to work//
    //initial input commands ends here, No error till here//

    //working ascii value code//

    int len          = strlen_including0(buffer); //takes length of the buffer//
    int *ascii_array = int_heap_array(len); //creates an ascii buffer to store ascii//
    

    for(int i=0; i < len - 1; i++){
        int ascii_value = base3_asciival(&buffer[i]); //takes individual character//

        //the printf commands are to check if the values are input into them correctly.//
        /*
        printf("The letter is %c and the ", buffer[i]);
        printf("ascii value of buffer[%d] = %d\n\n", i, ascii_value);
        */

        ascii_array[i] = ascii_value;

        //printf("Value inside ascii_array[%d] = %d\n\n", i, ascii_array[i]);//
    }

    //printf("value of len and i = %d", len);//

    //ascii value -97//

    int *modascii_array = int_heap_array(len);

    //insert -97 values into modascii_array//
    for(int i=0; i< len -1; i++){
        modascii_array[i] = ascii_array[i] - 97;
        //printf("modascii_array[%d] value is = %d\n", i, modascii_array[i]);//
    }

    free(ascii_array);

    //Convert the new value into 3 bit terenary values. including space//

    convert_buffer_t *heap_struct = new_heap_struct(len); 
    
   
    for(int i=0; i<len - 1; i++){
        //for small character values//
        if(modascii_array[i] >= 0 && modascii_array[i] <= 25 ){

            heap_struct->converted_buffer[3*i]       = (unsigned char)((modascii_array[i] / 9) + 58);
            heap_struct->converted_buffer[(3*i) + 1] = (unsigned char)(((modascii_array[i] % 9) / 3) + 58);
            heap_struct->converted_buffer[(3*i) + 2] = (unsigned char)(((modascii_array[i] % 9) % 3) + 58);
        }

        //for space as it's ASCII value is 32//
        else if(modascii_array[i] == -65){
            heap_struct->converted_buffer[3*i]       = (unsigned char)60;
            heap_struct->converted_buffer[(3*i) + 1] = (unsigned char)60;
            heap_struct->converted_buffer[(3*i) + 2] = (unsigned char)60;    
        }
        else{
            printf("the character %c is out of bound. Terminating.", modascii_array[i] + 97);
            return 0;
        }
        
        //intialize the last bit of the buffer to null to avoid leaking//
        heap_struct->converted_buffer[len * 3] = '\0';

        printf("%c%c%c", heap_struct->converted_buffer[3*i], heap_struct->converted_buffer[(3*i) + 1], heap_struct->converted_buffer[(3*i) + 2]);
        
    }
    printf("\n\n");

    //free the heap_struct after completion//
    free(heap_struct->converted_buffer);
    free(heap_struct);

    return 0;


}
