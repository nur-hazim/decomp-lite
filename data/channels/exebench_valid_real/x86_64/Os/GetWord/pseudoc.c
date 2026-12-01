
void FUN_0010112c(long param_1,char *param_2,int param_3)

{
  long lVar1;
  
  for (; (byte)(*param_2 - 1U) < 0x20; param_2 = param_2 + 1) {
  }
  for (lVar1 = 0; (0x20 < (byte)param_2[lVar1] && ((int)lVar1 < param_3 + -1)); lVar1 = lVar1 + 1) {
    *(char *)(param_1 + lVar1) = param_2[lVar1];
  }
  *(undefined1 *)(param_1 + lVar1) = 0;
  return;
}

