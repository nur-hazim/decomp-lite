void
FUN_001010f9(float *f)
{
 float f0, f1, f2, f3;

 f0 = f[0];
 f1 = f[1];
 f2 = f[2];
 f3 = f[3];
 f[0] = f0 + f1 + f2 + f3;
 f[1] = f0 - f1 + f2 - f3;
 f[2] = f0 + f1 - f2 - f3;
 f[3] = f0 - f1 - f2 + f3;
}
