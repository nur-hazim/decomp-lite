void
HSLtoRGB(float h, float s, float l, float *r, float *g, float *b)
{
 float rgb[3];
 float hh, p, q, t, ff;
 int i;

 if (s == 0.0) {
  if (r) *r = l;
  if (g) *g = l;
  if (b) *b = l;
  return;
 }

 q = l < 0.5 ? l * (1 + s) : l + s - l * s;
 p = 2.0 * l - q;

 hh = h;
 for (i = 0; i < 3; i++) {
  t = hh;
  if (t < 0.0) t += 1.0;
  if (t >= 1.0) t -= 1.0;
  if (6.0 * t < 1.0)
   ff = p + (q - p) * 6.0 * t;
  else if (2.0 * t < 1.0)
   ff = q;
  else if (3.0 * t < 2.0)
   ff = p + (q - p) * (2.0 / 3.0 - t) * 6.0;
  else
   ff = p;
  rgb[i] = ff;
  hh -= 1.0 / 3.0;
 }
 if (r) *r = rgb[0];
 if (g) *g = rgb[1];
 if (b) *b = rgb[2];
}
