
void FUN_00101120(char *param_1,uint param_2)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  long in_FS_OFFSET;
  undefined8 local_1b;
  char local_13 [3];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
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
        local_1b = CONCAT17(cVar2,0x30303030303030);
        if (999 < param_2) {
          local_1b = CONCAT17(cVar2,CONCAT16((char)(uVar1 / 10) + (char)((uVar1 / 10) / 10) * -10 +
                                             '0',0x303030303030));
          if (9999 < param_2) {
            uVar1 = (uVar1 / 10) / 10;
            local_1b._0_6_ = CONCAT15((char)uVar1 + (char)(uVar1 / 10) * -10 + '0',0x3030303030);
            if (99999 < param_2) {
              local_1b._0_5_ =
                   CONCAT14((char)(uVar1 / 10) + (char)((uVar1 / 10) / 10) * -10 + '0',0x30303030);
              if (999999 < param_2) {
                uVar1 = (uVar1 / 10) / 10;
                local_1b._0_4_ = CONCAT13((char)uVar1 + (char)(uVar1 / 10) * -10 + '0',0x303030);
                if (9999999 < param_2) {
                  local_1b._0_3_ =
                       CONCAT12((char)(uVar1 / 10) + (char)((uVar1 / 10) / 10) * -10 + '0',0x3030);
                  if (99999999 < param_2) {
                    uVar1 = (uVar1 / 10) / 10;
                    local_1b._0_2_ = CONCAT11((char)uVar1 + (char)(uVar1 / 10) * -10 + '0',0x30);
                    if (999999999 < param_2) {
                      local_1b = CONCAT71(local_1b._1_7_,(char)(uVar1 / 10) + '0');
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
  cVar2 = (char)local_1b;
  if ((char)local_1b == '0') {
    if (local_1b._1_1_ == '0') {
      if (local_1b._2_1_ == '0') {
        if (local_1b._3_1_ == '0') {
          if (local_1b._4_1_ == '0') {
            if (local_1b._5_1_ == '0') {
              if (local_1b._6_1_ == '0') {
                if (local_1b._7_1_ == '0') {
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
                  cVar2 = local_1b._7_1_;
                }
              }
              else {
                iVar3 = 6;
                cVar2 = local_1b._6_1_;
              }
            }
            else {
              iVar3 = 5;
              cVar2 = local_1b._5_1_;
            }
          }
          else {
            iVar3 = 4;
            cVar2 = local_1b._4_1_;
          }
        }
        else {
          iVar3 = 3;
          cVar2 = local_1b._3_1_;
        }
      }
      else {
        iVar3 = 2;
        cVar2 = local_1b._2_1_;
      }
    }
    else {
      iVar3 = 1;
      cVar2 = local_1b._1_1_;
    }
  }
  pcVar4 = param_1;
  if (cVar2 != '\0') {
    *param_1 = cVar2;
    if (local_13[(long)(iVar3 + 1) + -8] == '\0') {
      pcVar4 = param_1 + 1;
    }
    else {
      param_1[1] = local_13[(long)(iVar3 + 1) + -8];
      if (local_13[(long)(iVar3 + 2) + -8] == '\0') {
        pcVar4 = param_1 + 2;
      }
      else {
        param_1[2] = local_13[(long)(iVar3 + 2) + -8];
        if (local_13[(long)(iVar3 + 3) + -8] == '\0') {
          pcVar4 = param_1 + 3;
        }
        else {
          param_1[3] = local_13[(long)(iVar3 + 3) + -8];
          if (local_13[(long)(iVar3 + 4) + -8] == '\0') {
            pcVar4 = param_1 + 4;
          }
          else {
            param_1[4] = local_13[(long)(iVar3 + 4) + -8];
            if (local_13[(long)(iVar3 + 5) + -8] == '\0') {
              pcVar4 = param_1 + 5;
            }
            else {
              param_1[5] = local_13[(long)(iVar3 + 5) + -8];
              if (local_13[(long)(iVar3 + 6) + -8] == '\0') {
                pcVar4 = param_1 + 6;
              }
              else {
                param_1[6] = local_13[(long)(iVar3 + 6) + -8];
                if (local_13[(long)(iVar3 + 7) + -8] == '\0') {
                  pcVar4 = param_1 + 7;
                }
                else {
                  param_1[7] = local_13[(long)(iVar3 + 7) + -8];
                  pcVar4 = param_1 + 8;
                  if (local_13[(long)(iVar3 + 8) + -8] != '\0') {
                    param_1[8] = local_13[(long)(iVar3 + 8) + -8];
                    pcVar4 = param_1 + 9;
                    if (local_13[(long)(iVar3 + 9) + -8] != '\0') {
                      param_1[9] = local_13[(long)(iVar3 + 9) + -8];
                      pcVar4 = param_1 + 10;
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
LAB_00101338:
  *pcVar4 = '\0';
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

