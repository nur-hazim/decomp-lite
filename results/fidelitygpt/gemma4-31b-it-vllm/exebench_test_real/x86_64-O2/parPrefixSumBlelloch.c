int get_fft_value(int *data, int n, int k)
{
  int i;
  int j;
  int temp;

  if (n < 2) {
    if (k == 0) {
      data[n - 1] = 0; //fixed
    }
  }
  else {
    i = 1;
    while (i < n) {
      int step = i * 2;
      if (k % step == 0) {
        data[k + i] = data[k + i] + data[k + i]; //fixed
      }
      i = step;
    }
    if (k == 0) {
      data[n - 1] = 0; //fixed
    }
    i = 1 << (31 - __builtin_clz(n)); // Simplified loop control logic
    while (i > 0) {
      if (k % (i * 2) == 0) {
        temp = data[k + i]; //fixed
        int next_val = data[k + (i * 2)]; //fixed
        data[k + i] = next_val; //fixed
        data[k + (i * 2)] = next_val + temp; //fixed
      }
      i = i >> 1;
    }
  }
  return data[k]; //fixed
}
