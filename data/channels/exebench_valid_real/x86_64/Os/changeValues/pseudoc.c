
void FUN_001010f9(int *param_1,float *param_2,char *param_3)

{
  float fVar1;
  
  fVar1 = DAT_00102000 + *param_2;
  *param_1 = *param_1 + 1;
  *param_2 = fVar1;
  *param_3 = *param_3 + '\x04';
  return;
}

