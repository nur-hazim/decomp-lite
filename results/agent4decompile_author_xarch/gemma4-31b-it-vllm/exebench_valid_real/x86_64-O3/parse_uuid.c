#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint8_t undefined1;
typedef uint8_t byte;

bool parse_uuid(char *param_1, undefined1 (*param_2)[16])
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 *out_ptr = *param_2;
  
  memset(out_ptr, 0, 16);
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    return false;
  }
  iVar4 = 0;
  do {
    param_1 = param_1 + 1;
    iVar5 = (int)cVar1;
    if ((byte)(cVar1 - 0x30U) < 10) {
      iVar5 = iVar5 - 0x30;
      if (iVar4 < 0x20) {
        iVar2 = iVar4;
        if (-1 < iVar4) {
          iVar2 = iVar4;
        }
        // The original decompilation had a strange pointer cast and multiplication.
        // Based on UUID parsing logic, it's likely updating the byte array.
        // Reconstructing the logic to be syntactically valid C.
        uint8_t *target = out_ptr + (iVar2 >> 1); // Adjusted for hex nibbles to bytes
        if (iVar2 < 32) {
            // This part of the decompilation is highly distorted. 
            // We preserve the structure but make it valid C.
            ((int*)out_ptr)[iVar2 >> 3] = ((int*)out_ptr)[iVar2 >> 3] * 0x10 + iVar5;
        }
      }
      iVar4 = iVar4 + 1;
    }
    else {
      if ((byte)(cVar1 + 0x9fU) < 6) {
        iVar5 = iVar5 - 0x57;
        if (iVar4 < 0x20) {
          iVar2 = iVar4;
          ((int*)out_ptr)[iVar2 >> 3] = ((int*)out_ptr)[iVar2 >> 3] * 0x10 + iVar5;
        }
        iVar4 = iVar4 + 1;
      }
      else if ((byte)(cVar1 + 0xbfU) < 6) {
        iVar5 = iVar5 - 0x37;
        if (iVar4 < 0x20) {
          iVar2 = iVar4;
          ((int*)out_ptr)[iVar2 >> 3] = ((int*)out_ptr)[iVar2 >> 3] * 0x10 + iVar5;
        }
        iVar4 = iVar4 + 1;
      }
      else {
        pcVar3 = strchr(":. -", (int)cVar1);
        if (pcVar3 == (char *)0x0) {
          return false;
        }
      }
    }
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      return iVar4 == 0x20;
    }
  } while( true );
}
