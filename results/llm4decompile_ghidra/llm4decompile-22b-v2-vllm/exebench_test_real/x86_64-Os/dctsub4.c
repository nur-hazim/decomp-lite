void FUN_001010f9(uint32_t a, float *b)
{
    uint32_t c, d;
    float e, f;

    c = a >> 1;
    if (c == 2) {
        e = b[1] * 0.5;
        f = b[3] * -0.8660254037844386;
        b[1] = e + f;
        b[3] = e - f;
    }
    b[c] *= 0.5;
}
