void sub_10f9(unsigned char reg, unsigned char val, unsigned char *reg_hi, unsigned int *reg_lo, unsigned char *reg_hi_hi)
{
    *reg_hi_hi = (reg & 0x04) >> 2;
    *reg_hi = (reg & 0x08) >> 3;
    *reg_lo = (reg & 0x03) << 8;
    *reg_lo += val;
}
