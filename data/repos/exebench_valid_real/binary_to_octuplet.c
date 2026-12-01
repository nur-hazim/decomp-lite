#include <stddef.h>

#include <stdio.h>

# 1 
void binary_to_octuplet(char *eight_chars, char binary)
{
  signed char counter = 7,mask = 1;

  for(;counter >= 0;counter--)
    {
      eight_chars[counter] = (binary & mask) ? '1' : '0';
      mask <<= 1;
    }
}