
void FUN_001010f9(undefined8 *param_1)

{
  int local_c;
  
  *param_1 = DAT_00102000;
  for (local_c = 0; local_c < 0x14; local_c = local_c + 1) {
    param_1[(long)local_c + 1] = (double)param_1[local_c] * (double)(local_c + 1);
  }
  return;
}

