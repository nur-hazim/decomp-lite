#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void extract(long param_1, int param_2, int param_3, int param_4, int param_5, int *param_6,
             int *param_7)
{
  int local_3c;
  int local_38;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  *param_6 = 0;
  *param_7 = 0;
  local_38 = param_3;
  if (param_3 < 1) {
    if (param_3 < 0) {
      return;
    }
    if ((param_4 == 0) && (param_5 == 0)) {
      *param_7 = param_2;
      return;
    }
    local_38 = 1;
  }
  local_24 = 0;
  for (local_20 = 1; local_20 < local_38; local_20 = local_20 + 1) {
    while ((local_24 < param_2 &&
           ((*(char *)(param_1 + local_24) != -0x35 ||
            (*(char *)(param_1 + (long)local_24 + 1) != -0x42))))) {
      local_24 = local_24 + 1;
    }
    if (param_2 <= local_24) {
      return;
    }
    local_24 = local_24 + 2;
  }
  local_1c = local_24;
  while ((local_1c < param_2 &&
         ((*(char *)(param_1 + local_1c) != -0x35 ||
          (*(char *)(param_1 + (long)local_1c + 1) != -0x42))))) {
    local_1c = local_1c + 1;
  }
  local_3c = param_4;
  if (param_4 < 1) {
    if (param_4 < 0) {
      return;
    }
    if (param_5 == 0) {
      *param_6 = local_24;
      *param_7 = local_1c - local_24;
      return;
    }
    local_3c = 1;
  }
  local_18 = 1;
  while( true ) {
    if (local_3c <= local_18) {
      local_14 = local_24;
      while ((local_14 < local_1c &&
             ((*(char *)(param_1 + local_14) != -0x35 ||
              (*(char *)(param_1 + (long)local_14 + 1) != -0x43))))) {
        local_14 = local_14 + 1;
      }
      if (param_5 < 1) {
        if (param_5 < 0) {
          return;
        }
        *param_6 = local_24;
        *param_7 = local_14 - local_24;
      }
      local_10 = 1;
      while( true ) {
        if (param_5 <= local_10) {
          local_c = local_24;
          while ((local_c < local_14 &&
                 ((*(char *)(param_1 + local_c) != -0x35 ||
                  (*(char *)(param_1 + (long)local_c + 1) != -0x44))))) {
            local_c = local_c + 1;
          }
          if (local_c < local_14) {
            *param_6 = local_24;
            *param_7 = local_c - local_24;
          }
          else {
            *param_6 = local_24;
            *param_7 = local_14 - local_24;
          }
          return;
        }
        while ((local_24 < local_1c &&
               ((*(char *)(param_1 + local_24) != -0x35 ||
                (*(char *)(param_1 + (long)local_24 + 1) != -0x44))))) {
          local_24 = local_24 + 1;
        }
        if (param_2 <= local_24) break;
        local_24 = local_24 + 1;
        if (local_14 < local_24) {
          return;
        }
        local_10 = local_10 + 1;
      }
      return;
    }
    while ((local_24 < param_2 &&
           ((*(char *)(param_1 + local_24) != -0x35 ||
            (*(char *)(param_1 + (long)local_24 + 1) != -0x43))))) {
      local_24 = local_24 + 1;
    }
    if (param_2 <= local_24) break;
    local_24 = local_24 + 2;
    if (local_1c < local_24) {
      return;
    }
    local_18 = local_18 + 1;
  }
  return;
}
