
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101100(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = DAT_00102010._4_4_;
  fVar2 = (float)DAT_00102010;
  fVar3 = param_1[2] * _UNK_00102004;
  fVar4 = param_1[3] * _UNK_00102008;
  fVar5 = param_1[4] * _UNK_0010200c;
  *param_1 = param_1[1] * _DAT_00102000;
  param_1[1] = fVar3;
  param_1[2] = fVar4;
  param_1[3] = fVar5;
  *(ulong *)(param_1 + 4) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 5) >> 0x20) * fVar1,
                (float)*(undefined8 *)(param_1 + 5) * fVar2);
  fVar2 = DAT_00102018 * param_1[7];
  param_1[7] = 0.0;
  param_1[6] = fVar2;
  return;
}

