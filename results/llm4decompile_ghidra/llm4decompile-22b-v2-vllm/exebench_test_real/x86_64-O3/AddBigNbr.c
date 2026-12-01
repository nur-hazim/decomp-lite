void
FUN_00101160(uint32_t *pu32Src1, uint32_t *pu32Src2,
            uint32_t *pu32Dst)
{
    uint64_t u64Temp;
    uint32_t u32Neg;

    u64Temp = ((uint64_t)(*pu32Src1) << 32) + *pu32Src2;

    u32Neg = (uint32_t)(u64Temp >> 63);

    pu32Dst[0] = (uint32_t)(u64Temp & 0x7fffffff);
    pu32Dst[1] = (uint32_t)(((uint64_t)((uint64_t)(*pu32Src1) <<
                                        32) +
                                        *pu32Src2) >>
                                        31) &
                     0x7fffffff;

    pu32Dst[1] = (pu32Dst[1] + pu32Src1[1]) - u32Neg;
}
