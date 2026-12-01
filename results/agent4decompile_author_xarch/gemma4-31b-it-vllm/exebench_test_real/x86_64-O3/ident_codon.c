#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int ident_codon(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (*param_1 != '\0') {
    switch(*param_1) {
    case 'A':
    case 'a':
      iVar2 = 3;
      break;
    default:
      iVar2 = 0;
      break;
    case 'C':
    case 'c':
      iVar2 = 2;
      break;
    case 'G':
    case 'g':
      iVar2 = 4;
      break;
    case 'T':
    case 'U':
    case 't':
    case 'u':
      iVar2 = 1;
    }
    *param_1 = (char)iVar2;
    if (param_1[1] != '\0') {
      switch(param_1[1]) {
      case 'A':
      case 'a':
        iVar3 = 3;
        break;
      default:
        iVar3 = 0;
        break;
      case 'C':
      case 'c':
        iVar3 = 2;
        break;
      case 'G':
      case 'g':
        iVar3 = 4;
        break;
      case 'T':
      case 'U':
      case 't':
      case 'u':
        iVar3 = 1;
      }
      param_1[1] = (char)iVar3;
      if (param_1[2] != '\0') {
        switch(param_1[2]) {
        case 'A':
        case 'a':
          cVar1 = '\x03';
          break;
        default:
          param_1[2] = '\0';
          return 0;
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
        }
        param_1[2] = cVar1;
        if (iVar2 * iVar3 * (int)cVar1 != 0) {
          return (iVar2 + -1) * 0x10 + iVar3 + -4 + cVar1 * 4;
        }
      }
    }
  }
  return 0;
}
