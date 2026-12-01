#include <string.h>

# 1 
void wcsutil_setBit(int ncoord, int *sel, int bits, int *stat)

{
   int *selp, *statp;

   for (selp = sel, statp = stat; selp < sel + ncoord; selp++, statp++) {
     if (*selp) *statp |= bits;
   }
}