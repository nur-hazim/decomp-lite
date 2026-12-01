
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_0010112e(float param_1,long param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = *param_3;
  param_1 = param_1 + fVar1;
  if (_DAT_00102000 <= param_1) {
    param_1 = param_1 - _DAT_00102000;
  }
  *param_3 = param_1;
  return *(undefined2 *)(param_2 + (long)(int)fVar1 * 2);
}

