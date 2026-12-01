#include <string.h>

#include <stdlib.h>

#include <stdio.h>

# 1 
void
replace(char *buf, int maxlen, char a, char b)
{
 int i;
 for (i = 0; i < maxlen; i++)
  if (buf[i] == a)
   buf[i] = b;
}