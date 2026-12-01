#include <stddef.h>
#include <stdint.h>

void escape_string(char *dest, const char *src) {
    uint16_t quote_replacement = 0x2002;
    uint16_t backslash_replacement = 0x2000;
    uint16_t closing_quote = 0x2022;

    *dest = '"';
    char *p = dest + 1;

    while (*src != '\0') {
        if (*src == '"') {
            *(uint16_t *)p = quote_replacement;
            p += 2;
        } else if (*src == '\\') {
            *(uint16_t *)p = backslash_replacement;
            p += 2;
        } else {
            *p = *src;
            p += 1;
        }
        src++;
    }

    *(uint16_t *)p = closing_quote;
}
