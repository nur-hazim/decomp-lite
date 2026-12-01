#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef unsigned long ulong;

static const double DAT_00102000 = 0.0;
static const double DAT_00102010 = 1.0;
static const double DAT_00102018 = 10.0;
static const double DAT_00102020 = 100.0;
static const double DAT_00102028 = 1000.0;
static const double DAT_00102030 = 10000.0;
static const double DAT_00102038 = 100000.0;

char * ftoa(double param_1, char *param_2, int param_3)
{
  char *pcVar1;
  char cVar2;
  int local_4c;
  double local_40;
  char *local_30;
  char *local_28;
  long local_20;
  char *local_18;
  
  local_4c = param_3;
  if (0xd < param_3) {
    local_4c = 0xd;
  }
  local_40 = param_1;
  local_30 = param_2;
  if (param_1 < 0.0) {
    union { double d; ulong u; } conv;
    conv.d = param_1;
    conv.u = conv.u ^ 0x8000000000000000UL;
    local_40 = conv.d;
    
    local_30 = param_2 + 1;
    *param_2 = '-';
  }
  if (local_4c < 0) {
    if (DAT_00102010 <= local_40) {
      if (DAT_00102018 <= local_40) {
        if (DAT_00102020 <= local_40) {
          if (DAT_00102028 <= local_40) {
            if (DAT_00102030 <= local_40) {
              if (DAT_00102038 <= local_40) {
                local_4c = 0;
              }
              else {
                local_4c = 1;
              }
            }
            else {
              local_4c = 2;
            }
          }
          else {
            local_4c = 3;
          }
        }
        else {
          local_4c = 4;
        }
      }
      else {
        local_4c = 5;
      }
    }
    else {
      local_4c = 6;
    }
  }
  local_20 = (long)local_40;
  local_40 = local_40 - (double)local_20;
  if (local_20 == 0) {
    *local_30 = '0';
    local_30 = local_30 + 1;
  }
  else {
    local_28 = local_30;
    for (; local_20 != 0; local_20 = local_20 / 10) {
      *local_28 = (char)(local_20 % 10) + '0';
      local_28 = local_28 + 1;
    }
    pcVar1 = local_30;
    while (local_30 < local_28) {
      local_28 = local_28 - 1;
      cVar2 = *local_28;
      *local_28 = *local_30;
      *local_30 = cVar2;
      local_30 = local_30 + 1;
    }
    local_30 = pcVar1; 
    local_30 = local_28 + 1; 
  }
  if (local_4c != 0) {
    *local_30 = '.';
    while( true ) {
      local_30 = local_30 + 1;
      if (local_4c == 0) break;
      local_40 = DAT_00102018 * local_40;
      cVar2 = (char)(int)local_40;
      *local_30 = cVar2 + '0';
      local_40 = local_40 - (double)(int)cVar2;
      local_4c = local_4c - 1;
      if (local_4c == 0) break;
    }
  }
  *local_30 = '\0';
  while ((local_18 = local_30 - 1, *local_18 != '.' && (*local_18 == '0'))) {
    *local_18 = '\0';
    local_30 = local_18;
  }
  if ((*local_30 == '\0') && (local_18 != NULL && *local_18 == '.')) {
    *local_30 = '0';
  }
  return param_2;
}
