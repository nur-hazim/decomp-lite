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
//  Input is a space-delimited string of numberals from 'zero' to 'nine'.
// Valid choices are 'zero', 'one', 'two', 'three', 'four', 'five', 'six', 'seven', 'eight' and 'nine'.
// Return the string with numbers sorted from smallest to largest
// >>> sort_numbers('three one five')
// 'one three five'
// he_arg_0: Python parameter numbers (str)
char * he_HumanEval_19_sort_numbers(char * he_arg_0) {
    if (!he_arg_0 || *he_arg_0 == '\0') {
        char *res = malloc(1);
        if (res) res[0] = '\0';
        return res;
    }

    const char *num_words[] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    
    char *copy = malloc(strlen(he_arg_0) + 1);
    if (!copy) return NULL;
    strcpy(copy, he_arg_0);

    char **tokens = malloc(strlen(he_arg_0) * sizeof(char*));
    if (!tokens) {
        free(copy);
        return NULL;
    }

    int count = 0;
    char *token = strtok(copy, " ");
    while (token) {
        tokens[count++] = token;
        token = strtok(NULL, " ");
    }

    if (count == 0) {
        free(copy);
        free(tokens);
        char *res = malloc(1);
        if (res) res[0] = '\0';
        return res;
    }

    int *values = malloc(count * sizeof(int));
    if (!values) {
        free(copy);
        free(tokens);
        return NULL;
    }

    for (int i = 0; i < count; i++) {
        values[i] = -1;
        for (int j = 0; j < 10; j++) {
            if (strcmp(tokens[i], num_words[j]) == 0) {
                values[i] = j;
                break;
            }
        }
    }

    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (values[i] > values[j]) {
                int temp = values[i];
                values[i] = values[j];
                values[j] = temp;
            }
        }
    }

    size_t total_len = 0;
    for (int i = 0; i < count; i++) {
        total_len += strlen(num_words[values[i]]);
        if (i < count - 1) total_len++;
    }

    char *result = malloc(total_len + 1);
    if (!result) {
        free(copy);
        free(tokens);
        free(values);
        return NULL;
    }
    result[0] = '\0';
    for (int i = 0; i < count; i++) {
        strcat(result, num_words[values[i]]);
        if (i < count - 1) strcat(result, " ");
    }

    free(copy);
    free(tokens);
    free(values);
    return result;
}