void
HSLtoRGB(float h, float s, float l, float *r, float *g, float *b)
{
    float c, m;

    if (l == 0.0) {
 *r = 0.0;
 *g = 0.0;
 *b = 0.0;
    } else if (s == 0.0) {
 *r = l;
 *g = l;
 *b = l;
    } else {
 c = (1.0 - fabs(2.0 * l - 1.0)) * s;
 h = h * 6.0;
 if (h < 0.0)
     h += 6.0;
 h -= (float)(int)h;
 m = l - c / 2.0;
 c = c * (1.0 - fabs(h - 0.5) * 2.0);
 switch ((int)h) {
 case 0:
     *r = c + m;
     *g = c * h + m;
     *b = 0.0 + m;
     break;
 case 1:
     *r = c * (1.0 - h) + m;
     *g = c + m;
     *b = 0.0 + m;
     break;
 case 2:
     *r = 0.0 + m;
     *g = c + m;
     *b = c * h + m;
     break;
 case 3:
     *r = 0.0 + m;
     *g = c * (1.0 - h) + m;
     *b = c + m;
     break;
 case 4:
     *r = c * h + m;
     *g = 0.0 + m;
     *b = c + m;
     break;
 case 5:
     *r = c + m;
     *g = 0.0 + m;
     *b = c * (1.0 - h) + m;
     break;
 }
    }
}
