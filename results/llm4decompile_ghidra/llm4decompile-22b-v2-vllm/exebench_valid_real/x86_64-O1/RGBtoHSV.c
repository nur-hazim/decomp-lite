void
hls_to_rgb(float h, float l, float s, float *r, float *g, float *b)
{
    float p2;

    if (l <= 0.5) {
 p2 = l + l * s;
    } else {
 p2 = l + s - l * s;
    }

    if (s == 0.0) {
 *r = *g = *b = l;
    } else {
 float p1 = 2.0 * l - p2;

 if (h == 0.0) {
     *r = p2;
     *g = p1 + p2;
     *b = p1;
 } else if (h == 1.0) {
     *r = p1;
     *g = p2;
     *b = p1 + p2;
 } else if (h == 2.0) {
     *r = p1 + p2;
     *g = p1;
     *b = p2;
 } else if (h == 3.0) {
     *r = p2;
     *g = p1;
     *b = p1 + p2;
 } else if (h == 4.0) {
     *r = p1 + p2;
     *g = p2;
     *b = p1;
 } else {
     *r = p1;
     *g = p1 + p2;
     *b = p2;
 }
    }

    *r = (*r > 1.0) ? 1.0 : *r;
    *g = (*g > 1.0) ? 1.0 : *g;
    *b = (*b > 1.0) ? 1.0 : *b;
}
