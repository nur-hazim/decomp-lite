
void FUN_0010112c(int param_1,int param_2,uint *param_3)

{
  double dVar1;
  
  dVar1 = DAT_00102000;
  *param_3 = param_1 * param_2 & 0x7fffffff;
  if (((uint)(param_1 * param_2) >> 0x1e & 1) == 0) {
    dVar1 = (double)param_1 * (double)param_2 + dVar1;
  }
  else {
    dVar1 = (double)param_1 * (double)param_2 - dVar1;
  }
  param_3[1] = (uint)(long)(DAT_00102008 * dVar1);
  return;
}

