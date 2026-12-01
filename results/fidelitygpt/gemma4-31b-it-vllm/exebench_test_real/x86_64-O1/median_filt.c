void sort_floats(long param_1)
{
  float data[9];
  long stack_canary;
  int i;
  int j;
  float current_val;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28);

  for (i = 0; i < 9; i++) {
    data[i] = 0.0;
  }

  for (i = 0; i < 9; i++) {
    current_val = *(float *)(param_1 + 4 + i * 4);
    
    // Insertion sort logic
    j = i - 1;
    while (j >= 0 && data[j] < current_val) {
      data[j + 1] = data[j];
      j--;
    }
    data[j + 1] = current_val;
  }

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
} //fixed
