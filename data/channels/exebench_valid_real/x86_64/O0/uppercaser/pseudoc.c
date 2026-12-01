
void FUN_001010f9(long param_1)

{
  undefined4 local_c;
  
  for (local_c = 0; *(char *)(param_1 + local_c) != '\0'; local_c = local_c + 1) {
    if (('`' < *(char *)(param_1 + local_c)) && (*(char *)(param_1 + local_c) < '{')) {
      *(char *)(param_1 + local_c) = *(char *)(param_1 + local_c) + -0x20;
    }
  }
  return;
}

