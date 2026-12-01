#include <string.h>
#include <stdlib.h>
#include <stdio.h>

undefined * he_HumanEval_119_match_parens(undefined8 *param_1,ulong param_2)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  undefined *puVar5;
  char cVar6;
  char *pcVar7;
  char cVar8;
  bool bVar9;
  
  if (param_2 < 2) {
    return &DAT_00102000;
  }
  pcVar4 = (char *)*param_1;
  pcVar3 = (char *)param_1[1];
  cVar8 = *pcVar4;
  if (cVar8 == '\0') {
    cVar2 = *pcVar3;
    iVar1 = 0;
    if (cVar2 == '\0') goto LAB_001011ac;
LAB_0010116e:
    pcVar7 = pcVar3 + 1;
    cVar6 = cVar2;
    do {
      while (cVar6 == '(') {
        cVar6 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        iVar1 = iVar1 + 1;
        if (cVar6 == '\0') goto LAB_001011a8;
      }
      bVar9 = iVar1 == 0;
      iVar1 = iVar1 + -1;
      if (bVar9) goto LAB_001011cf;
      cVar6 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar6 != '\0');
LAB_001011a8:
    if (iVar1 == 0) {
LAB_001011ac:
      return &DAT_00102003;
    }
LAB_001011cf:
    pcVar3 = pcVar3 + 1;
    iVar1 = 0;
    do {
      while (cVar2 == '(') {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        iVar1 = iVar1 + 1;
        if (cVar2 == '\0') goto LAB_001011fb;
      }
      bVar9 = iVar1 == 0;
      iVar1 = iVar1 + -1;
      if (bVar9) goto LAB_00101250;
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
LAB_001011fb:
    if (cVar8 == '\0') goto LAB_00101236;
  }
  else {
    pcVar7 = pcVar4 + 1;
    iVar1 = 0;
    cVar2 = cVar8;
    do {
      while (cVar2 == '(') {
        cVar2 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        iVar1 = iVar1 + 1;
        if (cVar2 == '\0') goto LAB_00101163;
      }
      bVar9 = iVar1 == 0;
      iVar1 = iVar1 + -1;
      if (bVar9) {
        cVar2 = *pcVar3;
        if (cVar2 != '\0') goto LAB_001011cf;
        goto LAB_0010126a;
      }
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
LAB_00101163:
    cVar2 = *pcVar3;
    if (cVar2 != '\0') goto LAB_0010116e;
    if (iVar1 == 0) {
      return &DAT_00102003;
    }
LAB_0010126a:
    iVar1 = 0;
  }
  pcVar4 = pcVar4 + 1;
  do {
    while (cVar8 == '(') {
      cVar8 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      iVar1 = iVar1 + 1;
      if (cVar8 == '\0') goto LAB_00101236;
    }
    bVar9 = iVar1 == 0;
    iVar1 = iVar1 + -1;
    if (bVar9) {
LAB_00101250:
      return &DAT_00102000;
    }
    cVar8 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar8 != '\0');
LAB_00101236:
  puVar5 = &DAT_00102003;
  if (iVar1 != 0) {
    puVar5 = &DAT_00102000;
  }
  return puVar5;
}
