
void FUN_001010f9(long param_1,long param_2,int param_3)

{
  long lVar1;
  
  for (lVar1 = 0; (0 < param_3 - (int)lVar1 && (*(char *)(param_2 + lVar1) != '\0'));
      lVar1 = lVar1 + 1) {
    *(char *)(param_1 + lVar1) = *(char *)(param_2 + lVar1);
  }
  *(undefined1 *)(param_1 + lVar1) = 0;
  return;
}

