
long FUN_00101140(char *param_1)

{
  double dVar1;
  
  dVar1 = strtod(param_1,(char **)0x0);
  dVar1 = round(dVar1);
  return (long)dVar1;
}

