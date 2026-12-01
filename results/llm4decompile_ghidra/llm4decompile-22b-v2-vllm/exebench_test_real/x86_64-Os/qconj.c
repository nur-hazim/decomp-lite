float *
FUN_001010f9(float *in, float *out)
{
    out[0] = in[0];
    out[1] = in[1] ^ 2.0f;
    out[2] = in[2] ^ 2.0f;
    out[3] = in[3] ^ 2.0f;
    return out;
}
