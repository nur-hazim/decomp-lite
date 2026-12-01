#include <string.h>
#include <stdlib.h>
#include <stdio.h>

long he_HumanEval_67_fruit_distribution(char *param_1, long param_2)
{
    char *endptr;
    long first_val;
    long second_val;

    first_val = strtol(param_1, &endptr, 10);
    
    while (*endptr != '\0' && (*endptr < '0' || *endptr > '9') && *endptr != '-') {
        endptr++;
    }
    
    second_val = strtol(endptr, NULL, 10);
    
    return param_2 - (first_val + second_val);
}
