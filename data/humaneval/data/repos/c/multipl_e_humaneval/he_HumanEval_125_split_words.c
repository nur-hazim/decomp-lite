#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <assert.h>

/* he_value tags: 0=None, 1=bool, 2=int, 3=float, 4=UTF-8 string,
   5=list, 6=tuple, 7=dict (parallel keys/items). */
typedef struct he_value he_value;
struct he_value {
    int tag; int64_t integer; double real; char *string;
    size_t length; he_value *items; he_value *keys;
};



// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// Given a string of words, return an array of words split on whitespace, if no whitespaces exists in the text you
// should split on commas ',' if no commas exists you should return the number of lower-case letters with odd order in the
// alphabet, ord('a') = 0, ord('b') = 1, ... ord('z') = 25
// Examples
// >>> split_words("Hello world!")
// ["Hello", "world!"]
// >>> split_words("Hello,world!")
// ["Hello", "world!"]
// >>> split_words("abcdef") 
// 3 
// he_arg_0: Python parameter txt (str)
he_value he_HumanEval_125_split_words(char * he_arg_0) {
    if (!he_arg_0) {
        he_value res = {0};
        return res;
    }

    bool has_ws = false;
    for (int i = 0; he_arg_0[i]; i++) {
        char c = he_arg_0[i];
        if (c == ' ' || c == '\t' || c == '\n' || c == '\v' || c == '\f' || c == '\r') {
            has_ws = true;
            break;
        }
    }

    if (has_ws) {
        int count = 0;
        int i = 0;
        while (he_arg_0[i]) {
            while (he_arg_0[i] && (he_arg_0[i] == ' ' || he_arg_0[i] == '\t' || he_arg_0[i] == '\n' || he_arg_0[i] == '\v' || he_arg_0[i] == '\f' || he_arg_0[i] == '\r')) {
                i++;
            }
            if (he_arg_0[i]) {
                count++;
                while (he_arg_0[i] && !(he_arg_0[i] == ' ' || he_arg_0[i] == '\t' || he_arg_0[i] == '\n' || he_arg_0[i] == '\v' || he_arg_0[i] == '\f' || he_arg_0[i] == '\r')) {
                    i++;
                }
            }
        }

        he_value *items = (count > 0) ? malloc(count * sizeof(he_value)) : NULL;
        int idx = 0;
        i = 0;
        while (he_arg_0[i]) {
            while (he_arg_0[i] && (he_arg_0[i] == ' ' || he_arg_0[i] == '\t' || he_arg_0[i] == '\n' || he_arg_0[i] == '\v' || he_arg_0[i] == '\f' || he_arg_0[i] == '\r')) {
                i++;
            }
            if (he_arg_0[i]) {
                int start = i;
                while (he_arg_0[i] && !(he_arg_0[i] == ' ' || he_arg_0[i] == '\t' || he_arg_0[i] == '\n' || he_arg_0[i] == '\v' || he_arg_0[i] == '\f' || he_arg_0[i] == '\r')) {
                    i++;
                }
                int len = i - start;
                char *word = malloc(len + 1);
                memcpy(word, &he_arg_0[start], len);
                word[len] = '\0';
                items[idx].tag = 4;
                items[idx].string = word;
                items[idx].length = (size_t)len;
                idx++;
            }
        }
        he_value res = { .tag = 5, .length = (size_t)count, .items = items };
        return res;
    }

    bool has_comma = false;
    for (int i = 0; he_arg_0[i]; i++) {
        if (he_arg_0[i] == ',') {
            has_comma = true;
            break;
        }
    }

    if (has_comma) {
        int count = 0;
        for (int i = 0; he_arg_0[i]; i++) {
            if (he_arg_0[i] == ',') count++;
        }
        count++;

        he_value *items = malloc(count * sizeof(he_value));
        int idx = 0;
        int start = 0;
        for (int i = 0; ; i++) {
            if (he_arg_0[i] == ',' || he_arg_0[i] == '\0') {
                int len = i - start;
                char *word = malloc(len + 1);
                memcpy(word, &he_arg_0[start], len);
                word[len] = '\0';
                items[idx].tag = 4;
                items[idx].string = word;
                items[idx].length = (size_t)len;
                idx++;
                if (he_arg_0[i] == '\0') break;
                start = i + 1;
            }
        }
        he_value res = { .tag = 5, .length = (size_t)count, .items = items };
        return res;
    }

    int64_t odd_count = 0;
    for (int i = 0; he_arg_0[i]; i++) {
        if (he_arg_0[i] >= 'a' && he_arg_0[i] <= 'z') {
            if ((he_arg_0[i] - 'a') % 2 != 0) {
                odd_count++;
            }
        }
    }
    he_value res = { .tag = 2, .integer = odd_count };
    return res;
}