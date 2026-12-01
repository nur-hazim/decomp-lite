#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint8_t byte;

int ident_codon(char *param_1)
{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    if (cVar1 == '\0') {
      return 0;
    }
    if ((byte)(cVar1 + 0xbfU) < 0x35) {
      switch(cVar1) {
      case 'A':
      case 'a':
        cVar1 = '\x03';
        break;
      default:
        cVar1 = '\0';
        break;
      case 'C':
      case 'c':
        cVar1 = '\x02';
        break;
      case 'G':
      case 'g':
        cVar1 = '\x04';
        break;
      case 'T':
      case 'U':
      case 't':
      case 'u':
        cVar1 = '\x01';
        break;
      }
    }
    else {
      cVar1 = '\0';
    }
    *pcVar2 = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (pcVar2 != param_1 + 3);
  if ((int)*param_1 * (int)param_1[1] * (int)param_1[2] == 0) {
    return 0;
  }
  return (*param_1 + -1) * 0x10 + (int)param_1[1] + -4 + param_1[2] * 4;
}
