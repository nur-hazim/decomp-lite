void FUN_00101160(uint32_t *a, uint32_t *b, uint32_t *out)
{
    int32_t d0 = (int32_t)a[0] - (int32_t)b[0];
    int32_t d1 = (int32_t)a[1] - (int32_t)b[1];

    if (d0 < 0) {
        d0 = -d0;
        d1--;
    }

    if (d1 < 0) {
        d1 = -d1;
    }

    out[0] = (uint32_t)d0;
    out[1] = (uint32_t)d1;
}
