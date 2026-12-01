#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t byte;

bool get_hex(char *buf, int start_position, unsigned int *address, unsigned int *length)
{
  char cVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  
  *address = 0;
  lVar3 = (long)start_position;
  do {
    cVar1 = buf[lVar3];
    iVar2 = (int)lVar3;
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar4 = (int)*address;
      iVar4 = iVar4 * 0x10 + (cVar1 - 0x30);
    }
    else if ((byte)(cVar1 + 0xbfU) < 6) {
      iVar4 = (int)*address;
      iVar4 = iVar4 * 0x10 + (cVar1 - 0x37);
    }
    else {
      if (5 < (byte)(cVar1 + 0x9fU)) {
        *length = (unsigned int)(iVar2 - start_position);
        if (iVar2 <= start_position + 7) {
          return (start_position + 1 < iVar2 + 1);
        }
        break;
      }
      iVar4 = (int)*address;
      iVar4 = iVar4 * 0x10 + (cVar1 - 0x57);
    }
    lVar3 = lVar3 + 1;
    *address = (unsigned int)iVar4;
  } while (iVar2 <= start_position + 7);
  *length = 8;
  return (start_position + 1 < iVar2 + 1);
}
