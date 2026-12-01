void
fft_dct_1d(const double *in, const double *cos_table, double *out)
{
    int i;

    out[0] = in[0] * cos_table[4];
    out[1] = in[1] * cos_table[7];
    out[2] = in[2] * cos_table[10];
    out[3] = in[3] * cos_table[13];
    out[4] = in[4] * cos_table[16];
    out[5] = in[5] * cos_table[19];
    out[6] = in[6] * cos_table[22];
    out[7] = in[7] * cos_table[25];

    for (i = 1; i < 4; i++) {
        out[i] += in[i] * cos_table[i * 3];
        out[i + 4] += in[i + 4] * cos_table[i * 3 + 12];
    }
}
