
void FUN_00101160(float param_1,float param_2,float param_3,undefined8 *param_4)

{
  *(float *)(param_4 + 1) = param_1 * *(float *)(param_4 + 1);
  *param_4 = CONCAT44((float)((ulong)*param_4 >> 0x20) * param_1,(float)*param_4 * param_1);
  param_4[2] = CONCAT44((float)((ulong)param_4[2] >> 0x20) * param_2,(float)param_4[2] * param_2);
  *(float *)(param_4 + 3) = param_2 * *(float *)(param_4 + 3);
  *(float *)(param_4 + 5) = param_3 * *(float *)(param_4 + 5);
  param_4[4] = CONCAT44((float)((ulong)param_4[4] >> 0x20) * param_3,(float)param_4[4] * param_3);
  return;
}

