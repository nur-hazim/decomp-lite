
undefined8 FUN_001010f9(long param_1,undefined1 param_2,int param_3)

{
  undefined8 uVar1;
  undefined4 local_c;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    for (local_c = 0; *(char *)(param_1 + local_c) != '\0'; local_c = local_c + 1) {
    }
    if (local_c < param_3 + -1) {
      *(undefined1 *)(local_c + param_1) = param_2;
      *(undefined1 *)(param_1 + (long)local_c + 1) = 0;
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

