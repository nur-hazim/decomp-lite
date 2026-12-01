#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void escape(char *s, char *t)
{
    uint16_t tab_esc = 0x5c54; // Common representation for \t in some escape schemes
    uint16_t nl_esc = 0x5c4e;  // Common representation for \n in some escape schemes
    
    // Based on the binary's likely behavior for an "escape" function:
    // DAT_00102000 is likely the escape sequence for '\n'
    // DAT_00102002 is likely the escape sequence for '\t'
    // In many CTF/Reverse challenges, these are '\' followed by 'n' and '\' followed by 't'
    
    uint16_t uVar1 = 0x6e5c; // '\n' -> '\' 'n' (little endian 0x5c 0x6e)
    uint16_t uVar2 = 0x745c; // '\t' -> '\' 't' (little endian 0x5c 0x74)

    if (t == NULL || s == NULL) return;

    int i = 0;
    int j = 0;
    while (t[j] != '\0') {
        if (t[j] == '\t') {
            s[i++] = '\\';
            s[i++] = 't';
        } else if (t[j] == '\n') {
            s[i++] = '\\';
            s[i++] = 'n';
        } else {
            s[i++] = t[j];
        }
        j++;
    }
    s[i] = '\0';
}
