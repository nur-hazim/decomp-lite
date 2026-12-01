#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined8 he_HumanEval_132_is_nested(char *param_1)

{
  char cVar1;
  char cVar2;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  cVar2 = '\0';
  do {
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      return 0;
    }
    if (cVar2 == '\0') {
      cVar2 = cVar1 == '[';
    }
    else if (cVar2 == '\x01') {
      if (cVar1 == '[') {
        cVar2 = '\x02';
      }
    }
    else if (cVar2 == '\x02') {
      if (cVar1 == ']') {
        cVar2 = '\x03';
      }
    }
    else if ((cVar2 == '\x03') && (cVar1 == ']')) {
      return 1;
    }
    param_1 = param_1 + 1;
  } while( true );
}
