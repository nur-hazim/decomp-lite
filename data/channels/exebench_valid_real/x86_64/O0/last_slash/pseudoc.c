
int FUN_0010116e(long param_1,int *param_2,int *param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0;
  local_c = 0;
  for (local_14 = 0; (*(char *)(param_1 + local_14) != '\0' && (local_14 < 0x100));
      local_14 = local_14 + 1) {
    if (*(char *)(param_1 + local_14) == '/') {
      local_10 = local_10 + 1;
      local_c = local_14;
    }
  }
  *param_2 = local_10;
  *param_3 = local_14;
  return local_c;
}

