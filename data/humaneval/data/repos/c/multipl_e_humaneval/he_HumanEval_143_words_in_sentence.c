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

/* Helper function to check if a number is prime */
static bool is_prime(int n) {
    if (n < 2) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

/* C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
   Containers carry lengths. Input storage is borrowed; do not free it.
   Return storage must survive the call (heap/static); never return stack pointers. */
char * he_HumanEval_143_words_in_sentence(char * he_arg_0) {
    if (!he_arg_0) return NULL;

    int len = (int)strlen(he_arg_0);
    char buffer[128]; // Constraints: sentence length <= 100
    int b_idx = 0;
    int i = 0;

    while (i < len) {
        // Skip any leading or intermediate spaces
        while (i < len && he_arg_0[i] == ' ') {
            i++;
        }
        if (i >= len) break;

        // Identify the word boundaries
        int start = i;
        while (i < len && he_arg_0[i] != ' ') {
            i++;
        }
        int word_len = i - start;

        // Check if the length of the current word is prime
        if (is_prime(word_len)) {
            // Add a space separator if this isn't the first word added to the buffer
            if (b_idx > 0) {
                buffer[b_idx++] = ' ';
            }
            // Copy the word into the buffer
            for (int k = start; k < i; k++) {
                buffer[b_idx++] = he_arg_0[k];
            }
        }
    }

    // Null-terminate the resulting string in the temporary buffer
    buffer[b_idx] = '\0';

    // Allocate heap memory for the final result to ensure it survives the call
    char *result = (char *)malloc((size_t)(b_idx + 1));
    if (result == NULL) return NULL;
    
    memcpy(result, buffer, (size_t)(b_idx + 1));

    return result;
}
