#include <stdlib.h>
#include <string.h>
#include <stdio.h>


static void reverse_range(char *str, int start, int end)
{
    while (start < end)
    {
        char tmp = str[start];
        str[start] = str[end];
        str[end] = tmp;
        start++;
        end--;
    }
}

char *reverseWords(const char *text)
{
    // <---- hajime!

    if (!text)
    {
        return NULL;
    }

    // get the length of the text
    size_t length = strlen(text);

    // allocate the string
    char *result = calloc(length + 1, sizeof(char));
    // copy the text to the result using strcpy
    // this can be unsafe if the text is not null terminated
    strcpy(result, text);
    size_t start = 0;
    // reverse each word in the text
    for (size_t i = 0; i < length; i++)
    {
        // if the character is a space, reverse the word before the space

        if (text[i] == ' ')
        {
            reverse_range(result, start, i - 1);
            start = i + 1;
        }
    }
    // reverse the last word
    reverse_range(result, start, length - 1);

 
    printf("Result: %s\n", result);
    printf("Length: %zu\n", strlen(result));
    return result;
}
