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

typedef struct { int64_t *data; size_t length; } he_list_87ed8c84ed;

/**
 * Parses a music string and returns an array of beat values.
 * 'o'  - whole note, 4 beats
 * 'o|' - half note, 2 beats
 * '.|' - quarter note, 1 beat
 */
he_list_87ed8c84ed he_HumanEval_17_parse_music(char * he_arg_0) {
    if (he_arg_0 == NULL) {
        return (he_list_87ed8c84ed){NULL, 0};
    }

    size_t count = 0;
    size_t i = 0;
    
    /* First pass: Count the number of notes to allocate memory */
    while (he_arg_0[i] != '\0') {
        if (he_arg_0[i] == ' ') {
            i++;
        } else if (he_arg_0[i] == 'o') {
            count++;
            if (he_arg_0[i + 1] == '|') {
                i += 2;
            } else {
                i++;
            }
        } else if (he_arg_0[i] == '.') {
            if (he_arg_0[i + 1] == '|') {
                count++;
                i += 2;
            } else {
                /* Legend specifies '.|' as the note, ignore single '.' */
                i++;
            }
        } else {
            i++;
        }
    }

    if (count == 0) {
        return (he_list_87ed8c84ed){NULL, 0};
    }

    int64_t *data = (int64_t *)malloc(sizeof(int64_t) * count);
    if (data == NULL) {
        return (he_list_87ed8c84ed){NULL, 0};
    }

    size_t idx = 0;
    i = 0;
    /* Second pass: Extract beat values */
    while (he_arg_0[i] != '\0' && idx < count) {
        if (he_arg_0[i] == ' ') {
            i++;
        } else if (he_arg_0[i] == 'o') {
            if (he_arg_0[i + 1] == '|') {
                data[idx++] = 2;
                i += 2;
            } else {
                data[idx++] = 4;
                i++;
            }
        } else if (he_arg_0[i] == '.') {
            if (he_arg_0[i + 1] == '|') {
                data[idx++] = 1;
                i += 2;
            } else {
                i++;
            }
        } else {
            i++;
        }
    }

    return (he_list_87ed8c84ed){data, count};
}
