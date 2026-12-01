#include <math.h>

#include <stdlib.h>

#include <GL/glut.h>

# 1 
void copy(float vec0[3], float vec1[3])
{
    vec0[0] = vec1[0];
    vec0[1] = vec1[1];
    vec0[2] = vec1[2];
}