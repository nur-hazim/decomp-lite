void
calculate_triangle_rgb(int phase, int saturation, int amplitude,
         int *r, int *g, int *b)
{
    int p, s, a;
    int t, u, v;
    int x, y, z;







    p = phase;
    s = saturation;
    a = amplitude;

    if (p < 0) {
 p += 600 * ((-p / 600) + 1);
    }
    if (p >= 600) {
 p -= 600 * (p / 600);
    }

    if (s == 0) {
 *r = a;
 *g = a;
 *b = a;
 return;
    }

    t = a * (255 - s) / 255;

    u = a * (600 - (p % 600) * s) / 600;

    v = a * (600 - (600 - (p % 600)) * s) / 600;

    switch (p / 600) {
      case 0:
 *r = a;
 *g = u;
 *b = t;
 break;
      case 1:
 *r = v;
 *g = a;
 *b = t;
 break;
      case 2:
 *r = t;
 *g = a;
 *b = u;
 break;
      case 3:
 *r = t;
 *g = v;
 *b = a;
 break;
      case 4:
 *r = u;
 *g = t;
 *b = a;
 break;
      case 5:
 *r = a;
 *g = t;
 *b = v;
 break;
    }
}
