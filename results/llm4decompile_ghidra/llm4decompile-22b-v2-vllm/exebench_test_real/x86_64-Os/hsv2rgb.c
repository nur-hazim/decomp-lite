void
calculate_shading(int t, int a, int v, int *r, int *g, int *b)
{
 int rv, gv, bv;
 int min, max;
 int phase;


 while (t < 0)
  t += 600 * 60;
 while (t >= 600 * 60)
  t -= 600 * 60;


 if (a == 0) {
  *r = v;
  *g = v;
  *b = v;
  return;
 }


 rv = (v * (255 - a)) / 255;
 gv = (v * (600 * 60 - (t % 600) * a)) / (600 * 60);
 bv = (v * (600 * 60 - (600 - (t % 600)) * a)) / (600 * 60);


 phase = t / 600;
 switch (phase) {
 case 0:
  min = rv;
  max = v;
  break;
 case 1:
  min = gv;
  max = v;
  break;
 case 2:
  min = rv;
  max = bv;
  break;
 case 3:
  min = gv;
  max = rv;
  break;
 case 4:
  min = bv;
  max = rv;
  break;
 case 5:
  min = gv;
  max = bv;
  break;
 }

 *r = max;
 *g = min;
 *b = max;
}
