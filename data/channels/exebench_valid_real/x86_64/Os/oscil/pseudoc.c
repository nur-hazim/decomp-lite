
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010112c(float param_1,long param_2,float *param_3)

{
  int iVar1;
  
  iVar1 = (int)*param_3;
  param_1 = param_1 + *param_3;
  if (_DAT_00102000 <= param_1) {
    param_1 = param_1 - _DAT_00102000;
  }
  *param_3 = param_1;
  return CONCAT62((int6)(short)((uint)iVar1 >> 0x10),*(undefined2 *)(param_2 + (long)iVar1 * 2));
}

