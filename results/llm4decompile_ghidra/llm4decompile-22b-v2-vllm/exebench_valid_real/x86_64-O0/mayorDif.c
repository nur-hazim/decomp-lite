float FUN_001010f9(float *fp)
{
    float max_diff;
    int i;

    max_diff = 0.0;
    for (i = 0; fp[i + 1] != 0.0; i++) {
        float diff;

        diff = fp[i] - fp[i + 1];
        if (diff < 0.0)
            diff = -diff;
        if (diff > max_diff)
            max_diff = diff;
    }
    return max_diff;
}
