#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void fisica_regla1(char *param_1,char *param_2,char *param_3,char *param_4)

{
  char *local_10;
  
  *param_4 = *param_1;
  do {
    local_10 = param_1 + 1;
    if (*local_10 == '\0') goto LAB_001011f7;
  } while ((((*local_10 != 'A') && (*local_10 != 'E')) && (*local_10 != 'I')) &&
          ((*local_10 != 'O' && (param_1 = local_10, *local_10 != 'U'))));
  param_4[1] = *local_10;
LAB_001011f7:
  param_4[2] = *param_2;
  param_4[3] = *param_3;
  param_4[4] = '\0';
  return;
}
