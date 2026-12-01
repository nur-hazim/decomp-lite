int compute_fft_butterfly(int *data, int n, int offset) //fixed
{
  int i;
  int step;
  int count;
  int temp;

  count = 0;
  for (i = 1; i < n; i = i << 1) {
    step = i * 2;
    if (offset % step == 0) {
      data[step + offset - 1] = data[i + offset - 1] + data[step + offset - 1]; //fixed
    }
    count = count + 1; //fixed
  }

  if (offset == 0) {
    data[n - 1] = 0; //fixed
  }

  for (i = 1 << (count - 1 & 0x1f); i > 0; i = i >> 1) {
    step = i * 2;
    if (offset % step == 0) {
      temp = data[i + offset - 1]; //fixed
      data[i + offset - 1] = data[step + offset - 1]; //fixed
      data[step + offset - 1] = temp + data[i + offset - 1]; //fixed
    }
  }
  return data[offset]; //fixed
}
