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
 h *= 6.0;
 if (h < 0.0)
     h += 6.0;
 m = l - c / 2.0;
 c += m;
 switch ((int) h) {
 case 0:
     *r = c;
     *g = m + c * (1.0 - fabs(fmod(h, 2.0) - 1.0));
     *b = m;
     break;
 case 1:
     *r = m + c * (1.0 - fabs(fmod(h, 2.0) - 1.0));
     *g = c;
     *b = m;
     break;
 case 2:
     *r = m;
     *g = c;
     *b = m + c * (1.0 - fabs(fmod(h, 2.0) - 1.0));
     break;
 case 3:
     *r = m;
     *g = m + c * (1.0 - fabs(fmod(h, 2.0) - 1.0));
     *b = c;
     break;
 case 4:
     *r = m + c * (1.0 - fabs(fmod(h, 2.0) - 1.0));
     *g = m;
     *b = c;
     break;
 case 5:
     *r = c;
     *g = m;
     *b = m + c * (1.0 - fabs(fmod(h, 2.0) - 1.0));
     break;
 }
    }
}
