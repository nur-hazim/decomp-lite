
undefined8 FUN_00101100(int *param_1)

{
  int *piVar1;
  long lVar2;
  
  piVar1 = param_1 + 0x60;
  do {
    lVar2 = (long)*param_1;
    if (*param_1 == 0) {
LAB_0010113a:
      param_1[lVar2] = 1;
      return 1;
    }
    if (param_1[1] == 0) {
      param_1[1] = 1;
      return 1;
    }
    if (param_1[2] == 0) {
      param_1[2] = 1;
      return 1;
    }
    if (param_1[3] == 0) {
      param_1[3] = 1;
      return 1;
    }
    if (param_1[4] == 0) {
      lVar2 = 4;
      goto LAB_0010113a;
    }
    if (param_1[5] == 0) {
      param_1[5] = 1;
      return 1;
    }
    param_1 = param_1 + 6;
    if (param_1 == piVar1) {
      return 0;
    }
  } while( true );
}

