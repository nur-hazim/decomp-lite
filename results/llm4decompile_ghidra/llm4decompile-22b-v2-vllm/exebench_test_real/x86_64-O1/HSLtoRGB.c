void
HSLtoRGB(float h, float s, float l, float *r, float *g, float *b)
{
 float c, m;
 float hh[3];
 float rr, gg, bb;

 if (s == 0.0) {
  if (r) *r = l;
  if (g) *g = l;
  if (b) *b = l;
  return;
 }

 c = (l < 0.5) ? (2.0 * s * l) : (2.0 * s * (1.0 - l));
 m = 2.0 * l - c;

 hh[0] = h + (1.0 / 12.0);
 hh[1] = h;
 hh[2] = h - (1.0 / 12.0);

 for (int i = 0; i < 3; i++) {
  if (hh[i] < 0.0) hh[i] += 1.0;
  else if (hh[i] > 1.0) hh[i] -= 1.0;

  if ((hh[i] * 6.0) < 1.0)
   hh[i] = m + (c * 6.0 * hh[i]);
  else if ((hh[i] * 2.0) < 1.0)
   hh[i] = m + (c * 6.0 * (1.0 - hh[i]));
  else
   hh[i] = m;
 }

 rr = hh[0];
 gg = hh[1];
 bb = hh[2];

 if (r) *r = rr;
 if (g) *g = gg;
 if (b) *b = bb;
}
