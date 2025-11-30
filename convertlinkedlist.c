#include <stdlib.h>
#include <string.h>
#include <stdio.h>


// "Preloaded Code" (do NOT modify!)
typedef struct node {
    int data;
    struct node *next;
} Node;

// Main Solution
char *stringify(const Node *list) {
    // TODO: Return a string representation of the linked list provided
    // allocate the string on the heap: using calloc so it is initialized to ""
    char *str = calloc(1, sizeof(char));
    const char *separator = " -> ";
    // iterate through the linked list
    while (list != NULL) {
        // append the data to the string
        // Calculate the EXACT size needed for the new string
        char buf[32];
        snprintf(buf, sizeof(buf), "%d", list->data);
        
        // FIX: Add + 4 (or strlen(separator)) to the size
        size_t new_len = strlen(str) + strlen(buf) + strlen(separator) + 1; 
        str = realloc(str, new_len);
        
        if (!str) return NULL; // Handle allocation failure
        
        strcat(str, buf);
        strcat(str, separator);
        list = list->next;
    }
    str = realloc(str, strlen(str) + 5); // +5 for "NULL" + \0
    strcat(str, "NULL");
    return str;
}

