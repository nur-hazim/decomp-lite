#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint64_t undefined8;

int DAT_0010400c;
int DAT_00104010;
int DAT_00104014;
int DAT_00104018;
int DAT_0010401c;

undefined8
bnodes_(int *param_1, long param_2, long param_3, long param_4, int *param_5, int *param_6,
            int *param_7, int *param_8)
{
  DAT_0010400c = *param_1;
  DAT_00104010 = 1;
  while( true ) {
    if (DAT_0010400c < DAT_00104010) {
      *param_6 = 0;
      *param_7 = (DAT_0010400c + -2) * 3;
      *param_8 = (DAT_0010400c + -2) * 2;
      return 0;
    }
    DAT_00104014 = *(int *)(param_4 + -4 + (long)DAT_00104010 * 4);
    if (*(int *)(param_2 + -4 + (long)DAT_00104014 * 4) < 0) break;
    DAT_00104010 = DAT_00104010 + 1;
  }
  *param_5 = DAT_00104010;
  DAT_00104018 = 1;
  DAT_0010401c = DAT_00104010;
  while( true ) {
    DAT_00104014 = *(int *)(param_3 + -4 + (long)*(int *)(param_4 + -4 + (long)DAT_0010401c * 4) * 4
                           );
    DAT_0010401c = *(int *)(param_2 + -4 + (long)DAT_00104014 * 4);
    if (DAT_0010401c == DAT_00104010) break;
    DAT_00104018 = DAT_00104018 + 1;
    param_5[(long)DAT_00104018 + -1] = DAT_0010401c;
  }
  *param_6 = DAT_00104018;
  *param_8 = (*param_1 * 2 - *param_6) + -2;
  *param_7 = *param_1 + *param_8 + -1;
  return 0;
}
