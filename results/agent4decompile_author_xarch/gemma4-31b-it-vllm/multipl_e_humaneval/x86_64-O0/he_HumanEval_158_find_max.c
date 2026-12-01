#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char * he_HumanEval_158_find_max(long param_1,ulong param_2)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  long lVar4;
  char *pcVar5;
  long in_FS_OFFSET;
  byte bVar6;
  int local_148;
  int local_144;
  char *local_140;
  ulong local_138;
  long local_130;
  char local_118 [264];
  long local_10;
  
  bVar6 = 0;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_2 == 0) || (param_1 == 0)) {
    pcVar2 = (char *)0x0;
  }
  else {
    local_140 = (char *)0x0;
    local_148 = -1;
    for (local_138 = 0; local_138 < param_2; local_138 = local_138 + 1) {
      pcVar2 = *(char **)(param_1 + local_138 * 8);
      if (pcVar2 != (char *)0x0) {
        pcVar5 = local_118;
        for (lVar4 = 0x20; lVar4 != 0; lVar4 = lVar4 + -1) {
          pcVar5[0] = '\0';
          pcVar5[1] = '\0';
          pcVar5[2] = '\0';
          pcVar5[3] = '\0';
          pcVar5[4] = '\0';
          pcVar5[5] = '\0';
          pcVar5[6] = '\0';
          pcVar5[7] = '\0';
          pcVar5 = pcVar5 + ((ulong)bVar6 * -2 + 1) * 8;
        }
        local_144 = 0;
        for (local_130 = 0; pcVar2[local_130] != '\0'; local_130 = local_130 + 1) {
          if (local_118[(int)(uint)(byte)pcVar2[local_130]] != '\x01') {
            local_118[(int)(uint)(byte)pcVar2[local_130]] = '\x01';
            local_144 = local_144 + 1;
          }
        }
        if (((local_140 == (char *)0x0) || (local_148 < local_144)) ||
           ((local_144 == local_148 && (iVar1 = strcmp(pcVar2,local_140), iVar1 < 0)))) {
          local_148 = local_144;
          local_140 = pcVar2;
        }
      }
    }
    if (local_140 == (char *)0x0) {
      pcVar2 = (char *)0x0;
    }
    else {
      sVar3 = strlen(local_140);
      pcVar2 = malloc(sVar3 + 1);
      if (pcVar2 != (char *)0x0) {
        strcpy(pcVar2,local_140);
      }
    }
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return pcVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
