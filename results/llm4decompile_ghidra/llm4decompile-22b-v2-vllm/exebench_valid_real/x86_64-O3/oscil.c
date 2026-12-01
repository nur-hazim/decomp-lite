short FUN_00101160(float *samp, float *phase, float rate)
{
   int i;
   short *sp;
   float f;

   sp = (short *) samp;
   i = (int) *phase;
   f = *phase + rate;
   if (f >= 65536.0)
      f -= 65536.0;
   *phase = f;
   return sp[i];
}
