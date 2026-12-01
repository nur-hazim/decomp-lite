short FUN_0010112e(float fParam1, short *pw_00102004, float *pf_00102008)
{
  int v4;
  float fParam2;

  fParam1 = *pf_00102008 + fParam1;
  v4 = (int)*pf_00102008;
  *pf_00102008 = fParam1;
  if (fParam1 >= 65536.0) {
    *pf_00102008 = fParam1 - 65536.0;
  }
  return pw_00102004[v4];
}
