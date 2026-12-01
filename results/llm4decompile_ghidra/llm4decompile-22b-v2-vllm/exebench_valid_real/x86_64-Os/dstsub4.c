void FUN_001010f9(uint32_t a, float *b)
{
    uint32_t c;
    float d, e;

    c = a >> 1;
    if (c == 2) {
        d = b[1] * 0.5f;
        e = b[3] * 0.5f;
        b[1] = d + e;
        b[3] = e - d;
    }
    b[c] = b[c] * 0.5f;
}
