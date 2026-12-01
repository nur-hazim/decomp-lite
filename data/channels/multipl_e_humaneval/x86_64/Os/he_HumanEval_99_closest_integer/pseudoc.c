
undefined1  [16] FUN_00101139(char *param_1)

{
  undefined8 in_RAX;
  double dVar1;
  undefined1 auVar2 [16];
  
  dVar1 = strtod(param_1,(char **)0x0);
  dVar1 = round(dVar1);
  auVar2._0_8_ = (long)dVar1;
  auVar2._8_8_ = in_RAX;
  return auVar2;
}

