float FUN_001010f9(float *A, float x)
{
  float sum = 0;
  for (int i = 7; i >= 0; i--)
    sum = sum * x + A[i];
  return sum;
}
