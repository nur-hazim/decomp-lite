void
FUN_00101100(uint32_t i, float *f)
{
    uint32_t *p = (uint32_t*)f;
    *p = ((((uint32_t)((((uint32_t)((((uint32_t)((i) & 0xff) << 8) | (((i) >> 1) & 0xff)) << 8) | (((i) >> 2) & 0xff)) << 8) | (((i) >> 3) & 0xff)) & 0x7f800000) | 0x3f800000);
}
