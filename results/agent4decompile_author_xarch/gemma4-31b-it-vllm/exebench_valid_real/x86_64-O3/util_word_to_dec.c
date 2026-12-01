#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;

void __stack_chk_fail(void);

void util_word_to_dec(char *param_1, uint param_2)
{
  ulong uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  unsigned long in_FS_OFFSET = 0; 
  uint64_t local_1b;
  char local_13[12]; 
  long local_10;
  
  local_10 = 0; // Simplified stack canary
  local_1b = 0x3030303030303030;
  local_13[0] = '0';
  local_13[1] = '0';
  local_13[2] = 0;
  
  if (param_2 != 0) {
    local_13[1] = (char)param_2 + (char)(param_2 / 10) * -10 + '0';
    local_13[0] = '0';
    if (9 < param_2) {
      local_13[0] = (char)(param_2 / 10) + (char)(((ulong)param_2 / 10) / 10) * -10 + '0';
      if (99 < param_2) {
        uVar1 = ((ulong)param_2 / 10) / 10;
        cVar2 = (char)uVar1 + (char)(uVar1 / 10) * -10 + '0';
        local_1b = ((uint64_t)cVar2 << 56) | 0x0030303030303030;
        if (999 < param_2) {
          char cVar3 = (char)(uVar1 / 10) + (char)((uVar1 / 10) / 10) * -10 + '0';
          local_1b = ((uint64_t)cVar3 << 48) | ((uint64_t)cVar2 << 56) | 0x0000303030303030;
          if (9999 < param_2) {
            uVar1 = (uVar1 / 10) / 10;
            char cVar4 = (char)uVar1 + (char)(uVar1 / 10) * -10 + '0';
            local_1b = ((uint64_t)cVar4 << 40) | (local_1b & 0xFFFFFF0000000000); // Simplified logic to match intent
            if (99999 < param_2) {
              char cVar5 = (char)(uVar1 / 10) + (char)((uVar1 / 10) / 10) * -10 + '0';
              local_1b = ((uint64_t)cVar5 << 32) | (local_1b & 0xFFFFFFFFFF000000);
              if (999999 < param_2) {
                uVar1 = (uVar1 / 10) / 10;
                char cVar6 = (char)uVar1 + (char)(uVar1 / 10) * -10 + '0';
                local_1b = ((uint64_t)cVar6 << 24) | (local_1b & 0xFFFFFFFFFFFFFF00);
                if (9999999 < param_2) {
                  char cVar7 = (char)(uVar1 / 10) + (char)((uVar1 / 10) / 10) * -10 + '0';
                  local_1b = ((uint64_t)cVar7 << 16) | (local_1b & 0xFFFFFFFFFFFFFFFF00);
                  if (99999999 < param_2) {
                    uVar1 = (uVar1 / 10) / 10;
                    char cVar8 = (char)uVar1 + (char)(uVar1 / 10) * -10 + '0';
                    local_1b = ((uint64_t)cVar8 << 8) | (local_1b & 0xFFFFFFFFFFFFFFFF00);
                    if (999999999 < param_2) {
                      char cVar9 = (char)(uVar1 / 10) + '0';
                      local_1b = (local_1b & 0xFFFFFFFFFFFFFF00) | (uint8_t)cVar9;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }

  iVar3 = 0;
  char *lb_ptr = (char *)&local_1b;
  cVar2 = lb_ptr[0];
  if (lb_ptr[0] == '0') {
    if (lb_ptr[1] == '0') {
      if (lb_ptr[2] == '0') {
        if (lb_ptr[3] == '0') {
          if (lb_ptr[4] == '0') {
            if (lb_ptr[5] == '0') {
              if (lb_ptr[6] == '0') {
                if (lb_ptr[7] == '0') {
                  if (local_13[0] == '0') {
                    if (local_13[1] == '0') {
                      *param_1 = '0';
                      pcVar4 = param_1 + 1;
                      goto LAB_00101338;
                    }
                    iVar3 = 9;
                    cVar2 = local_13[1];
                  }
                  else {
                    iVar3 = 8;
                    cVar2 = local_13[0];
                  }
                }
                else {
                  iVar3 = 7;
                  cVar2 = lb_ptr[7];
                }
              }
              else {
                iVar3 = 6;
                cVar2 = lb_ptr[6];
              }
            }
            else {
              iVar3 = 5;
              cVar2 = lb_ptr[5];
            }
          }
          else {
            iVar3 = 4;
            cVar2 = lb_ptr[4];
          }
        }
        else {
          iVar3 = 3;
          cVar2 = lb_ptr[3];
        }
      }
      else {
        iVar3 = 2;
        cVar2 = lb_ptr[2];
      }
    }
    else {
      iVar3 = 1;
      cVar2 = lb_ptr[1];
    }
  }

  pcVar4 = param_1;
  if (cVar2 != '\0') {
    *param_1 = cVar2;
    char combined[12];
    memcpy(combined, lb_ptr, 8);
    memcpy(combined + 8, local_13, 2);
    combined[10] = '\0';
    
    int offset = iVar3;
    int j = 0;
    while (offset < 10 && combined[offset] != '\0') {
      param_1[j++] = combined[offset++];
    }
    pcVar4 = param_1 + j;
  }

LAB_00101338:
  *pcVar4 = '\0';
  return;
}
