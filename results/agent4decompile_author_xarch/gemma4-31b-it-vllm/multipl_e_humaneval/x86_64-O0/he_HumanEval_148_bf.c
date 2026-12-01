#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef struct {
    char **data;
    int length;
} he_list_1ea63e70ae;

he_list_1ea63e70ae he_HumanEval_148_bf(char *param_1, char *param_2) {
    const char *planets[] = {
        "Mercury", "Venus", "Earth", "Mars", 
        "Jupiter", "Saturn", "Uranus", "Neptune"
    };
    
    int idx1 = -1;
    int idx2 = -1;
    
    for (int i = 0; i < 8; i++) {
        if (strcmp(param_1, planets[i]) == 0) idx1 = i;
        if (strcmp(param_2, planets[i]) == 0) idx2 = i;
    }
    
    if (idx1 == -1 || idx2 == -1) {
        return (he_list_1ea63e70ae){.data = NULL, .length = 0};
    }
    
    int start = idx1 < idx2 ? idx1 : idx2;
    int end = idx1 > idx2 ? idx1 : idx2;
    
    int count = end - start - 1;
    if (count <= 0) {
        return (he_list_1ea63e70ae){.data = NULL, .length = 0};
    }
    
    char **result_data = (char **)malloc(count * sizeof(char *));
    if (!result_data) {
        return (he_list_1ea63e70ae){.data = NULL, .length = 0};
    }
    
    for (int i = 0; i < count; i++) {
        result_data[i] = (char *)planets[start + 1 + i];
    }
    
    return (he_list_1ea63e70ae){.data = result_data, .length = count};
}
