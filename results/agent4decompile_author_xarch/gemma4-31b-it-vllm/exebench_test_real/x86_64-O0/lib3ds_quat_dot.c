#include <string.h>
#include <stdlib.h>
#include <stdio.h>

float lib3ds_quat_dot(float *a, float *b)
{
    return (a[0] * b[0]) + (a[1] * b[1]) + (a[2] * b[2]) + (a[3] * b[3]);
}
