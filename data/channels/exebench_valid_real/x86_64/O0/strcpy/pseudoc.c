
void FUN_001010f9(long param_1,long param_2)

{
  undefined4 local_c;
  
  for (local_c = 0; *(char *)(param_2 + (ulong)local_c) != '\0'; local_c = local_c + 1) {
    *(undefined1 *)(param_1 + (ulong)local_c) = *(undefined1 *)(param_2 + (ulong)local_c);
  }
  *(undefined1 *)(param_1 + (ulong)local_c) = 0;
  return;
}

