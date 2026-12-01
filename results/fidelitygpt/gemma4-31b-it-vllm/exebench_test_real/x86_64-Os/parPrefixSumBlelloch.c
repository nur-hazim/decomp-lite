int calculate_fft_butterfly(int *data, int n, int k)
{
  int i;
  int j;
  int step;
  int count;
  
  count = 0;
  step = 1;
  while (step < n) {
    int double_step = step * 2;
    if (k % double_step == 0) {
      data[k + double_step] = data[k + double_step] + data[k + step]; //fixed
    }
    count = count + 1; //fixed
    step = double_step;
  }
  if (k == 0) {
    data[n] = 0; //fixed
  }
  for (i = 1 << (count - 1 & 0x1f); i > 0; i = i >> 1) {
    if (k % (i * 2) == 0) {
      int val_step = data[k + i]; //fixed
      int val_double_step = data[k + i * 2]; //fixed
      data[k + i] = val_double_step; //fixed
      data[k + i * 2] = val_double_step + val_step; //fixed
    }
  }
  return data[k]; //fixed
}
