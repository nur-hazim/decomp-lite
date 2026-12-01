void
    FUN_00101100(float3 *a, float3 *b, float *result)
    {
        int i;
        *result = 0;
        for (i = 0; i < 4; i++)
            *result += a->xyz[i] * b->xyz[i];
    }
