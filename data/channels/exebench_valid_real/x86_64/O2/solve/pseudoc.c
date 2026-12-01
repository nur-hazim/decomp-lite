
void FUN_00101100(double *param_1,double *param_2,undefined1 (*param_3) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  double dVar3;
  
  dVar3 = param_1[3] * *param_1 - param_1[1] * param_1[2];
  auVar1._0_8_ = param_1[3] * *param_2 - param_2[1] * param_1[1];
  auVar1._8_8_ = *param_1 * param_2[1] - *param_2 * param_1[2];
  auVar2._8_8_ = dVar3;
  auVar2._0_8_ = dVar3;
  auVar2 = divpd(auVar1,auVar2);
  *param_3 = auVar2;
  return;
}

