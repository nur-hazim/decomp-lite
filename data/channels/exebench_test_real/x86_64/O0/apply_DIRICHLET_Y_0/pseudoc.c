
void FUN_001010f9(long param_1)

{
  undefined8 local_18;
  
  for (local_18 = 0; local_18 < 100; local_18 = local_18 + 1) {
    *(double *)(param_1 + local_18 * 400) = (double)local_18 * DAT_00102000 + 0.0;
  }
  return;
}

