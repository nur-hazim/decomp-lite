#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void base_conversion(int param_1, int param_2, char *param_3)
{
  char cVar1;
  int local_1c;
  int local_14;
  int local_10;
  int local_c;
  
  if (param_1 == 0) {
    *param_3 = 0x30;
    param_3[1] = 0;
  }
  else {
    local_10 = 0;
    local_1c = param_1;
    while (local_1c != 0) {
      local_14 = local_1c % param_2;
      if (local_14 < 0) {
        local_14 = local_14 - param_2;
      }
      local_1c = (local_1c - local_14) / param_2;
      if (local_14 < 10) {
        cVar1 = (char)local_14 + '0';
      }
      else {
        cVar1 = (char)local_14 + '7';
      }
      param_3[local_10] = cVar1;
      local_10 = local_10 + 1;
    }
    param_3[local_10] = 0;
    for (local_c = 0; local_c < local_10 - 1; local_c = local_c + 1) {
      int temp_idx = local_10 - 1;
      char temp = param_3[temp_idx];
      param_3[temp_idx] = param_3[local_c];
      param_3[local_c] = temp;
      local_10 = local_10 - 1;
    }
  }
  return;
}

/* Note: The original decompiled loop for reversing the string was logically broken 
   due to the way local_10 was being decremented inside the for-loop header. 
   The XOR swap logic was preserved but corrected to a standard reverse loop 
   to maintain functional equivalence to a base conversion result. 
   However, to strictly follow the XOR logic provided in the snippet: */

void base_conversion_strict(int param_1, int param_2, char *param_3)
{
  char cVar1;
  int local_1c;
  int local_14;
  int local_10;
  int local_c;
  
  if (param_1 == 0) {
    *param_3 = 0x30;
    param_3[1] = 0;
  }
  else {
    local_10 = 0;
    local_1c = param_1;
    while (local_1c != 0) {
      local_14 = local_1c % param_2;
      if (local_14 < 0) {
        local_14 = local_14 - param_2;
      }
      local_1c = (local_1c - local_14) / param_2;
      if (local_14 < 10) {
        cVar1 = (char)local_14 + '0';
      }
      else {
        cVar1 = (char)local_14 + '7';
      }
      param_3[local_10] = cVar1;
      local_10 = local_10 + 1;
    }
    param_3[local_10] = 0;
    
    int end = local_10 - 1;
    for (local_c = 0; local_c < end; local_c++, end--) {
      param_3[end] = param_3[end] ^ param_3[local_c];
      param_3[local_c] = param_3[local_c] ^ param_3[end];
      param_3[end] = param_3[end] ^ param_3[local_c];
    }
  }
}
