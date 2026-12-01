
long FUN_001010f9(long param_1,long param_2)

{
  undefined4 local_c;
  
  local_c = -1;
  while (local_c = local_c + 1, *(char *)(param_2 + local_c) != '\0') {
    *(undefined1 *)(param_1 + local_c) = *(undefined1 *)(param_2 + local_c);
  }
  *(undefined1 *)(param_1 + local_c) = 0;
  return param_1;
}

