void sub_10f9(float x, float y, float z, float *r, float *s, float *t)
{
    float u, v, w;
    u = ((((z) < (y) ? (z) : (y))) < (x) ? (((z) < (y) ? (z) : (y))) : (x));
    v = ((((y) < (z) ? (y) : (z))) < (x) ? (((y) < (z) ? (y) : (z))) : (x));
    *t = v;
    w = v - u;
    if (v != 0.0)
        *s = (w / v);
    else
        *s = 0.0;
    if (u == v)
        *r = 1.0;
    else if (u == v)
        *r = (y - z) / w;
    else if (y == v)
        *r = 1.0f + (z - x) / w;
    else
        *r = 2.0f + (x - y) / w;
    *r *= 0.25f;
    if (*r < 0.0)
        *r += 1.0;
}
