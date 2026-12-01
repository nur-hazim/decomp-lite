static void FUN_00101119(int *param1) {
  int iVar1;
  iVar1 = *param1;
  *param1 = -1;
  close(iVar1);
}
