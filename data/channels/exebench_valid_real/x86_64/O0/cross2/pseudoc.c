
void FUN_001010f9(uint *param_1,uint *param_2)

{
  *param_2 = param_1[1] ^ DAT_00102000;
  param_2[1] = *param_1;
  return;
}

