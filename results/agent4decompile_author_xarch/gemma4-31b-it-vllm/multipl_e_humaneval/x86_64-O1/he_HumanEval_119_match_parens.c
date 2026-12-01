#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined * he_HumanEval_119_match_parens(undefined8 *param_1,ulong param_2)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  
  if (param_2 < 2) {
    return &DAT_00102000;
  }
  pcVar5 = (char *)*param_1;
  pcVar4 = (char *)param_1[1];
  cVar6 = *pcVar5;
  if (cVar6 == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    cVar3 = cVar6;
    pcVar2 = pcVar5;
    do {
      pcVar2 = pcVar2 + 1;
      if (cVar3 == '(') {
        iVar1 = iVar1 + 1;
      }
      else {
        iVar1 = iVar1 + -1;
        if (iVar1 < 0) goto LAB_00101144;
      }
      cVar3 = *pcVar2;
    } while (cVar3 != '\0');
  }
  cVar3 = *pcVar4;
  pcVar2 = pcVar4;
  if (cVar3 == '\0') {
    if (iVar1 == 0) {
      return &DAT_00102003;
    }
LAB_00101144:
    cVar3 = *pcVar4;
    if (cVar3 == '\0') {
      iVar1 = 0;
      if (cVar6 == '\0') {
        return &DAT_00102003;
      }
      do {
        pcVar5 = pcVar5 + 1;
        if (cVar6 == '(') {
          iVar1 = iVar1 + 1;
        }
        else {
          iVar1 = iVar1 + -1;
          if (iVar1 < 0) {
            return &DAT_00102000;
          }
        }
        cVar6 = *pcVar5;
joined_r0x0010120a:
      } while (cVar6 != '\0');
      if (iVar1 == 0) {
        return &DAT_00102003;
      }
      return &DAT_00102000;
    }
  }
  else {
    do {
      pcVar2 = pcVar2 + 1;
      if (cVar3 == '(') {
        iVar1 = iVar1 + 1;
      }
      else {
        iVar1 = iVar1 + -1;
        if (iVar1 < 0) goto LAB_00101144;
      }
      cVar3 = *pcVar2;
    } while (cVar3 != '\0');
    if (iVar1 == 0) {
      return &DAT_00102003;
    }
    cVar3 = *pcVar4;
  }
  iVar1 = 0;
  do {
    pcVar4 = pcVar4 + 1;
    if (cVar3 == '(') {
      iVar1 = iVar1 + 1;
    }
    else {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        return &DAT_00102000;
      }
    }
    cVar3 = *pcVar4;
    if (cVar3 == '\0') goto joined_r0x0010120a;
  } while( true );
}
