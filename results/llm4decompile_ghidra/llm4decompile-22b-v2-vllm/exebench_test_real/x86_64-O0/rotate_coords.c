void FUN_001010f9(uint32_t *ptr_04, uint32_t *ptr_08, uint32_t size)
{
    uint32_t loc_00;
    uint32_t loc_04;
    uint32_t loc_08;
    uint32_t loc_0c;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    loc_00 = *ptr_04;
    loc_04 = *ptr_08;
    loc_08 = size;
    loc_0c = loc_08 - loc_04;
    loc_10 = loc_0c - 0x01;
    loc_14 = loc_10 - loc_00;
    *ptr_04 = loc_14;
    loc_18 = loc_00 + loc_08;
    *ptr_08 = loc_18;
    return;
}
