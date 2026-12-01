
undefined8 FUN_001010f9(float param_1,float *param_2)

{
  float *pfVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  
  auVar3 = (undefined1  [16])0x0;
  pfVar1 = param_2 + 7;
  do {
    auVar3._0_4_ = auVar3._0_4_ * param_1 + *pfVar1;
    bVar2 = pfVar1 != param_2;
    pfVar1 = pfVar1 + -1;
  } while (bVar2);
  return auVar3._0_8_;
}

