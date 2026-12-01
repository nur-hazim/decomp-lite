void
FUN_001010f9(float *fp, float f, int i)
{
 while(*fp > (float)i)
  *fp -= i;
 while(*fp < 0.0)
  *fp += i;
 *fp += f;
}
