void
fft_sum(double *in, double *out, double *sum)
{
  int i;
  *out = 0.0;
  for (i = 0; i < 100; i++)
    *out += in[i];
  *sum = *out / 100.0;
}
