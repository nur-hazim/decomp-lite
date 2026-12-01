#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined * he_HumanEval_119_match_parens(undefined8 *param_1,ulong param_2)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  
  puVar2 = &DAT_00102000;
  if (1 < param_2) {
    pcVar4 = (char *)param_1[1];
    iVar1 = 0;
    pcVar6 = (char *)*param_1;
    for (pcVar3 = pcVar6; pcVar5 = pcVar4, *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
      if (*pcVar3 == '(') {
        iVar1 = iVar1 + 1;
      }
      else {
        bVar7 = iVar1 == 0;
        iVar1 = iVar1 + -1;
        if (bVar7) goto LAB_0010113b;
      }
    }
    for (; *pcVar5 != '\0'; pcVar5 = pcVar5 + 1) {
      if (*pcVar5 == '(') {
        iVar1 = iVar1 + 1;
      }
      else {
        bVar7 = iVar1 == 0;
        iVar1 = iVar1 + -1;
        if (bVar7) goto LAB_0010113b;
      }
    }
    puVar2 = &DAT_00102003;
    if (iVar1 != 0) {
LAB_0010113b:
      iVar1 = 0;
      for (; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
        if (*pcVar4 == '(') {
          iVar1 = iVar1 + 1;
        }
        else {
          bVar7 = iVar1 == 0;
          iVar1 = iVar1 + -1;
          if (bVar7) goto LAB_00101188;
        }
      }
      for (; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
        if (*pcVar6 == '(') {
          iVar1 = iVar1 + 1;
        }
        else {
          bVar7 = iVar1 == 0;
          iVar1 = iVar1 + -1;
          if (bVar7) {
LAB_00101188:
            return &DAT_00102000;
          }
        }
      }
      puVar2 = &DAT_00102003;
      if (iVar1 != 0) {
        puVar2 = &DAT_00102000;
      }
    }
  }
  return puVar2;
}
