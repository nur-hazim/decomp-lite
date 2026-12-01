#include <string.h>
#include <stdlib.h>
#include <stdio.h>

bool he_HumanEval_134_check_if_last_char_is_a_letter(char *param_1)

{
  size_t sVar1;
  bool bVar2;
  
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    bVar2 = false;
    if (((sVar1 != 0) && ((byte)((param_1[sVar1 - 1] & 0xdfU) + 0xbf) < 0x1a)) &&
       (bVar2 = true, sVar1 != 1)) {
      bVar2 = param_1[sVar1 - 2] == ' ';
    }
    return bVar2;
  }
  return false;
}
