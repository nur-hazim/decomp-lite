#include <string.h>
#include <stdint.h>

void cquat_eye(double *q)
{
    q[0] = 1.0;
    q[1] = 0.0;
    q[2] = 0.0;
    q[3] = 0.0;
}
