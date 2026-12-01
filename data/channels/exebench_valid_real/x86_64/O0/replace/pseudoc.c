
void FUN_0010116e(long param_1,int param_2,char param_3,undefined1 param_4)

{
  undefined4 local_c;
  
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    if (param_3 == *(char *)(param_1 + local_c)) {
      *(undefined1 *)(local_c + param_1) = param_4;
    }
  }
  return;
}

