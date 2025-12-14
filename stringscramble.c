#include <stddef.h>

//  do not allocate memory for the return
//  assign value to pre-allocated *result
//  string is always same length as array

void scramble(size_t length, const char *string, const size_t array[length], char *result) {

    //  <----  hajime!
    //check if string and array are not null and ar eof the same length otherwise return normally
    if (!string || !array || length == 0) {
        return;
    }

  

    // Iterate through the input 'string'
    for (size_t i = 0; i < length; i++) {
        
        // Get the target position from the 'array'
        size_t target_index = array[i];
        
        // Place the character at that position in 'result' - we could have used pointer arithmetic instead of array indexing
        result[target_index] = string[i]; 

        
    
    // Null-terminate the resul
    result[length] = '\0';

}