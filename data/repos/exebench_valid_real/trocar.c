#include <stdio.h>

# 1 
void trocar (int *p, int *q)
{
   int temp;
   temp = *p; *p = *q; *q = temp;
}