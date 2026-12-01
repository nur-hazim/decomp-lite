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

typedef struct { char * *data; size_t length; } he_list_1ea63e70ae;

// C11 interface: int64_t integers; UTF-8 NUL-terminated strings.
// Containers carry lengths. Input storage is borrowed; do not free it.
// Return storage must survive the call (heap/static); never return stack pointers.
// Do not provide main() or tests. Implement the function and any helpers in C.
// There are eight planets in our solar system: the closerst to the Sun 
// is Mercury, the next one is Venus, then Earth, Mars, Jupiter, Saturn, 
// Uranus, Neptune.
// Write a function that takes two planet names as strings planet1 and planet2. 
// The function should return a struct containing all planets whose orbits are 
// located between the orbit of planet1 and the orbit of planet2, sorted by 
// the proximity to the sun. 
// The function should return an empty struct if planet1 or planet2
// are not correct planet names. 
// Examples
// >>> bf("Jupiter", "Neptune")
// ("Saturn", "Uranus")
// >>> bf("Earth", "Mercury")
// ("Venus")
// >>> bf("Mercury", "Uranus")
// ("Venus", "Earth", "Mars", "Jupiter", "Saturn")
// he_arg_0: Python parameter planet1 (str)
// he_arg_1: Python parameter planet2 (str)
he_list_1ea63e70ae he_HumanEval_148_bf(char * he_arg_0, char * he_arg_1) {
    const char *planets[] = {"Mercury", "Venus", "Earth", "Mars", "Jupiter", "Saturn", "Uranus", "Neptune"};
    int num_planets = 8;
    int idx1 = -1, idx2 = -1;

    for (int i = 0; i < num_planets; i++) {
        if (strcmp(he_arg_0, planets[i]) == 0) idx1 = i;
        if (strcmp(he_arg_1, planets[i]) == 0) idx2 = i;
    }

    if (idx1 == -1 || idx2 == -1) {
        return (he_list_1ea63e70ae){NULL, 0};
    }

    int start = (idx1 < idx2) ? idx1 : idx2;
    int end = (idx1 > idx2) ? idx1 : idx2;

    int count = end - start - 1;
    if (count <= 0) {
        return (he_list_1ea63e70ae){NULL, 0};
    }

    char **result_data = malloc(count * sizeof(char *));
    if (!result_data) return (he_list_1ea63e70ae){NULL, 0};

    for (int i = 0; i < count; i++) {
        result_data[i] = (char *)planets[start + 1 + i];
    }

    return (he_list_1ea63e70ae){result_data, (size_t)count};
}