void
hls_to_rgb(float h, float l, float s, float *r, float *g, float *b)
{
    float p2;

    if (l <= 0.5) {
 p2 = l + l * s;
    } else {
 p2 = l + s - l * s;
    }

    *b = h;
    *g = (p2 - *b) / *b;
    if (*b == 0) {
 *g = 0;
 *r = 1;
    } else if (*b == h) {
 *r = (l - s) / (p2 - *b);
    } else if (*g == h) {
 *r = (s - l) / (p2 - *b) + 1;
    } else {
 *r = (h - l) / (p2 - *b) + 2;
    }

    *r *= 60;
    if (*r < 0)
 *r += 1;
}
