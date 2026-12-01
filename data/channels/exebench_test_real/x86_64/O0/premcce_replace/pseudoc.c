
undefined8 FUN_0010116e(long param_1,long param_2)

{
  undefined4 local_c;
  
  for (local_c = 0; local_c < 0xe; local_c = local_c + 1) {
    if (*(char *)(param_2 + local_c) != '*') {
      *(undefined1 *)(param_1 + local_c) = *(undefined1 *)(param_2 + local_c);
    }
  }
  return 0;
}

