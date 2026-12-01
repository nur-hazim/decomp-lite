
undefined8 FUN_0010116e(char *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  uint local_1c;
  int local_18;
  int local_14;
  
  local_14 = 1;
  *param_2 = 0;
  cVar1 = *param_1;
  local_1c = (uint)(cVar1 == '-');
  for (local_18 = 1; param_1[local_18] != '\0'; local_18 = local_18 + 1) {
    local_14 = local_14 * 10;
  }
  while( true ) {
    if (param_1[(int)local_1c] == '\0') {
      if (cVar1 == '-') {
        *param_2 = -*param_2;
      }
      return 1;
    }
    iVar2 = param_1[(int)local_1c] + -0x30;
    if ((iVar2 < 10 & (byte)~(byte)((uint)iVar2 >> 0x18) >> 7) == 0) break;
    if (0 < (int)local_1c) {
      local_14 = local_14 / 10;
    }
    *param_2 = *param_2 + local_14 * iVar2;
    local_1c = local_1c + 1;
  }
  return 0;
}

