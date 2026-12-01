#include <stdio.h>

# 1 
int doit(int *x, int y)
{
 if ((*x)>y)
 { (*x) = y;
 return 1; }
 return 0;
}