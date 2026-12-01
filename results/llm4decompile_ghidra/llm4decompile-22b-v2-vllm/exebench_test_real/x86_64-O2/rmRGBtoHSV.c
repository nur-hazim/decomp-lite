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

    if (b < r)
    {
        { float t = b; b = r; r = t; };
        K = -4.f / 6.f - K;
    }

    *v = r;
    float chroma = r - ((g)<(b)?(g):(b));
    *s = (r == 0.f) ? 0.f : chroma / r;

    if (*s == 0.f)
    {
        *h = 0.f;
    }
    else
    {
        float hh = 0.f;

        if (r == *v)
        {
            hh = (g - b) / chroma;
        }
        else if (g == *v)
        {
            hh = 2.f / 6.f + (b - r) / chroma;
        }
        else if (b == *v)
        {
            hh = 4.f / 6.f + (r - g) / chroma;
        }

        *h = hh + K;

        if (*h < 0.f)
        {
            *h += 1.f;
        }

        *h /= 6.f;
    }
}
