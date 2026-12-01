
void FUN_0010116e(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  double local_10;
  
  uVar1 = param_2 * param_1 & 0x7fffffff;
  *param_3 = uVar1;
  if (uVar1 < 0x40000000) {
    local_10 = DAT_00102000 + (double)param_2 * (double)param_1;
  }
  else {
    local_10 = (double)param_2 * (double)param_1 - DAT_00102000;
  }
  local_10 = local_10 / DAT_00102008;
  param_3[1] = (uint)(long)local_10;
  return;
}

