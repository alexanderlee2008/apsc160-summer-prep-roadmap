// A string is just a char array ending in the null terminator '\0'
char sentence[] = "hello";     // compiler auto-adds '\0' at the end
// in memory: 'h' 'e' 'l' 'l' 'o' '\0'

// Getting length
#include <string.h>
int len = strlen(sentence);    // len = 5 (doesn't count '\0')

// Looping over a string (two common patterns)
for (int i = 0; i < strlen(sentence); i++) {
    printf("%c\n", sentence[i]);
}

// OR loop until you hit the null terminator (more "C-native")
for (int i = 0; sentence[i] != '\0'; i++) {
    printf("%c\n", sentence[i]);
}

// Comparing a char to a letter
if (sentence[i] == 'a') { ... }

// Getting user input into a string (if you ever need it)
char input[100];
fgets(input, 100, stdin);      // safe, reads a line including spaces
