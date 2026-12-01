void
FUN_0010116e(uint32_t *pu32Src, uint32_t *pu32Add, uint32_t *pu32Dst)
{
    uint32_t u32Tmp1;
    uint32_t u32Tmp2;
    uint32_t u32Tmp3;
    uint32_t u32Tmp4;

    u32Tmp1 = pu32Src[0];
    u32Tmp2 = pu32Add[0];
    u32Tmp3 = pu32Src[1];
    u32Tmp4 = pu32Add[1];

    pu32Dst[0] = (u32Tmp1 + u32Tmp2) & 0x7fffffff;
    pu32Dst[1] = (u32Tmp3 - (u32Tmp1 + u32Tmp2 >> 31) + u32Tmp4) & 0x7fffffff;
}
