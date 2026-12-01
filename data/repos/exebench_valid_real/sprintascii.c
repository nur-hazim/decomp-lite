#include <stdio.h>

#include <dirent.h>

#include <sys/stat.h>

#include <sys/types.h>

#include <ctype.h>

#include <string.h>

# 1 
int sprintascii(char *out, long bits)
{
  int i, j = 0;

  char *flags = "abcdefghijklmnopqrstuvwxyzABCDEF";

  for (i = 0; flags[i] != '\0'; i++)
    if (bits & (1 << i))
      out[j++] = flags[i];

  if (j == 0)
    out[j++] = '0';


  out[j++] = '\0';
  return j;
}