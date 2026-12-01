void
rgb_to_hsv(float r, float g, float b, float *h, float *s, float *v)
{
    float K = 0.f;
    float t = 0.f;
    float H = 0.f;
    float S = 0.f;
    float V = 0.f;

    if (g < b)
    {
        t = g;
        g = b;
        b = t;
        K = -1.f;
    }

    if (r < g)
    {
        t = r;
        r = g;
        g = t;
        K = -2.f / 6.f - K;
    }

    if (b < r)
    {
        t = b;
        b = r;
        r = t;
        K = -4.f / 6.f - K;
    }

    if (r == 0.f)
    {
        H = 0.f;
        S = 0.f;
        V = 0.f;
    }
    else
    {
        V = r;
        t = r - b;
        S = t / r;
        if (S == 0.f)
        {
            H = 0.f;
        }
        else
        {
            t = r - g;
            if (r == V)
            {
                H = (g - b) / t + K;
            }
            else if (g == V)
            {
                H = (b - r) / t + K + 1.f / 6.f;
            }
            else
            {
                H = (r - g) / t + K + 2.f / 6.f;
            }

            if (H < 0.f)
            {
                H += 1.f;
            }
            if (H >= 1.f)
            {
                H -= 1.f;
            }
        }

        H *= 360.f;
    }

    *v = V;
    *s = S;
    *h = H;
}
