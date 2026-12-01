#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

int ident_codon(char *param_1)
{
  char cVar1;
  char cVar2;
  long lVar3;
  
  lVar3 = 0;
  do {
    cVar1 = param_1[lVar3];
    if (cVar1 < 'V') {
      if (cVar1 < 'T') {
        if (cVar1 == 'A') {
          cVar2 = '\x03';
        }
        else if (cVar1 < 'B') {
          if (cVar1 == '\0') {
            return 0;
          }
          cVar2 = '\0';
        }
        else {
          cVar2 = '\x02';
          if (cVar1 != 'C') {
            cVar2 = (cVar1 == 'G') << 2;
          }
        }
      }
      else {
        cVar2 = '\x01';
      }
    }
    else {
      cVar2 = '\x04';
      if (cVar1 != 'g') {
        if (cVar1 < 'h') {
          cVar2 = '\x03';
          if (cVar1 != 'a') {
            cVar2 = (cVar1 == 'c') * '\x02';
          }
        }
        else {
          cVar2 = (byte)((unsigned char)cVar1 + 0x8cU) < 2;
        }
      }
    }
    param_1[lVar3] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 3);
  if ((int)(unsigned char)*param_1 * (int)(unsigned char)param_1[1] * (int)(unsigned char)param_1[2] == 0) {
    return 0;
  }
  return ((int)(unsigned char)*param_1 - 1) * 0x10 + (int)(unsigned char)param_1[1] - 4 + (int)(unsigned char)param_1[2] * 4;
}
