void
HSLtoRGB(float h, float s, float l, float *r, float *g, float *b)
{
 float c, m;
 float hh[3];
 int i;

 if (s == 0.0) {
  if (r) *r = l;
  if (g) *g = l;
  if (b) *b = l;
  return;
 }

 c = (l < 0.5) ? (2.0 * l * (1.0 + s)) : (2.0 * l * (1.0 - s) + s);
 m = 2.0 * l - c;

 hh[0] = h + (1.0 / 12.0);
 hh[1] = h;
 hh[2] = h - (1.0 / 12.0);

 for (i = 0; i < 3; i++) {
  if (hh[i] < 0.0) hh[i] += 1.0;
  if (hh[i] > 1.0) hh[i] -= 1.0;

  if (hh[i] * 6.0 < 1.0)
   hh[i] = m + (c - m) * 6.0 * hh[i];
  else if (hh[i] * 2.0 < 1.0)
   hh[i] = m + (c - m) * (2.0 / 3.0) * (1.0 - hh[i] * 6.0);
  else if (hh[i] * 3.0 < 2.0)
   hh[i] = m + (c - m) * (1.0 / 6.0) * ((1.0 / 2.0) - hh[i]);
  else
   hh[i] = m + (c - m) * (1.0 / 6.0) * (hh[i] - (1.0 / 2.0));
 }

 if (r) *r = hh[0];
 if (g) *g = hh[1];
 if (b) *b = hh[2];
}
