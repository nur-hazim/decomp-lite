void
    FUN_001010f9(p_vector a, p_vector b, float *result)
    {
        int i;
        *result = 0;
        for (i = 0; i < 4; i++)
            *result += a.f[i] * b.f[i];
    }
