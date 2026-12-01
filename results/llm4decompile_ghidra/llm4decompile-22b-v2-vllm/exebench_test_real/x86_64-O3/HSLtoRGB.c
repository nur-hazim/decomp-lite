void
HSLtoRGB(float h, float s, float l, float *r, float *g, float *b)
{
    float c, m;

    if (s == 0.0) {
 if (r != NULL) *r = l;
 if (g != NULL) *g = l;
 if (b != NULL) *b = l;
 return;
    }

    c = (l < 0.5) ? (2.0 * l * s) : (2.0 * (1.0 - l) * s);
    m = 2.0 * l - c;

    h += 1.0 / 3.0;
    if (h < 0.0) h += 1.0;
    if (h > 1.0) h -= 1.0;
    if (h * 6.0 < 1.0) {
 c = m + (c * 6.0 * h);
    } else if (h * 2.0 < 1.0) {
 c = m + (c * 6.0 * (2.0 * h - 1.0));
    } else if (h * 3.0 < 2.0) {
 c = m + (c * 6.0 * (1.0 - 3.0 * h));
    } else {
 c = m + (c * 6.0 * (3.0 * h - 2.0));
    }

    h -= 1.0 / 3.0;
    if (h < 0.0) h += 1.0;
    if (h > 1.0) h -= 1.0;
    if (h * 6.0 < 1.0) {
 s = m + (c * 6.0 * h);
    } else if (h * 2.0 < 1.0) {
 s = m + (c * 6.0 * (2.0 * h - 1.0));
    } else if (h * 3.0 < 2.0) {
 s = m + (c * 6.0 * (1.0 - 3.0 * h));
    } else {
 s = m + (c * 6.0 * (3.0 * h - 2.0));
    }

    h -= 1.0 / 3.0;
    if (h < 0.0) h += 1.0;
    if (h > 1.0) h -= 1.0;
    if (h * 6.0 < 1.0) {
 b = m + (c * 6.0 * h);
    } else if (h * 2.0 < 1.0) {
 b = m + (c * 6.0 * (2.0 * h - 1.0));
    } else if (h * 3.0 < 2.0) {
 b = m + (c * 6.0 * (1.0 - 3.0 * h));
    } else {
 b = m + (c * 6.0 * (3.0 * h - 2.0));
    }

    if (r != NULL) *r = c;
    if (g != NULL) *g = s;
    if (b != NULL) *b = b;
}
