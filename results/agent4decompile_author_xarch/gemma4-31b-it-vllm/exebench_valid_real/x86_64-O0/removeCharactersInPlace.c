#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void removeCharactersInPlace(char *aString, char *excludeChars)
{
    char *readPtr = aString;
    char *writePtr = aString;

    if (aString == NULL) return;

    while (*readPtr != '\0') {
        char currentChar = *readPtr;
        bool shouldExclude = false;
        
        char *exPtr = excludeChars;
        if (exPtr != NULL) {
            while (*exPtr != '\0') {
                if (*exPtr == currentChar) {
                    shouldExclude = true;
                    break;
                }
                exPtr++;
            }
        }

        if (!shouldExclude) {
            *writePtr = currentChar;
            writePtr++;
        }
        readPtr++;
    }
    *writePtr = '\0';
}
