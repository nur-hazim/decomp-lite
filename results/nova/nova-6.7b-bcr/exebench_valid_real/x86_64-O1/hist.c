static void func0(uint32_t* histo, const uint8_t* p, int stride)
{
    int k, v;

    for (k = 0; k < 512; ++k) {
        v = (p[0] >> 2) & 3;
        histo[v + 1]++;
        p += stride;
    }
}
