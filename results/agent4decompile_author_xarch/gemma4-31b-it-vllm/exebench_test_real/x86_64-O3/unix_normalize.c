#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * unix_normalize(char *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  
  pcVar1 = param_1;
  if (' ' < *param_2) {
    *param_1 = *param_2;
    if (param_2[1] < '!') {
      param_1 = param_1 + 1;
    }
    else {
      param_1[1] = param_2[1];
      if (param_2[2] < '!') {
        param_1 = param_1 + 2;
      }
      else {
        param_1[2] = param_2[2];
        if (param_2[3] < '!') {
          param_1 = param_1 + 3;
        }
        else {
          param_1[3] = param_2[3];
          if (param_2[4] < '!') {
            param_1 = param_1 + 4;
          }
          else {
            param_1[4] = param_2[4];
            if (param_2[5] < '!') {
              param_1 = param_1 + 5;
            }
            else {
              param_1[5] = param_2[5];
              if (param_2[6] < '!') {
                param_1 = param_1 + 6;
              }
              else {
                param_1[6] = param_2[6];
                if (param_2[7] < '!') {
                  param_1 = param_1 + 7;
                }
                else {
                  param_1[7] = param_2[7];
                  param_1 = param_1 + 8;
                }
              }
            }
          }
        }
      }
    }
  }
  if (' ' < *param_3) {
    *param_1 = '.';
    if (*param_3 < '!') {
      param_1 = param_1 + 1;
    }
    else {
      param_1[1] = *param_3;
      if (param_3[1] < '!') {
        param_1 = param_1 + 2;
      }
      else {
        param_1[2] = param_3[1];
        if (param_3[2] < '!') {
          param_1 = param_1 + 3;
        }
        else {
          param_1[3] = param_3[2];
          param_1 = param_1 + 4;
        }
      }
    }
  }
  *param_1 = '\0';
  return pcVar1;
}
