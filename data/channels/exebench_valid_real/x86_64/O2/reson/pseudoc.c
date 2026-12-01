
void FUN_00101100(float param_1,float *param_2)

{
  *(ulong *)(param_2 + 3) =
       CONCAT44(param_2[3],(param_1 * *param_2 + param_2[1] * param_2[3]) - param_2[2] * param_2[4])
  ;
  return;
}

