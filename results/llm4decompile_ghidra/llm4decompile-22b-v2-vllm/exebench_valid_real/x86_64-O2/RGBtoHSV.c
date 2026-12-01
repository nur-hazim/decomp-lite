void
rgb_to_hsv(float r, float g, float b, float *h, float *s, float *v)
{
    float K = 0.f;

    if (g < b)
    {
        { float t = g; g = b; b = t; };
        K = -1.f;
    }

    if (r < g)
    {
        { float t = r; r = g; g = t; };
        K = -2.f / 6.f - K;
    }

    if (r < b)
    {
        { float t = r; r = b; b = t; };
        K = -4.f / 6.f - K;
    }

    *v = r;
    *s = r ? (r - b) / r : 0.f;
    *h = r ? (g - b) / (r - b) : 0.f;

    if (*h < 0.f)
        *h += 1.f;

    *h += K;
    if (*h < 0.f)
        *h += 1.f;
}
