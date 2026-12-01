void
FUN_001010f9(uint32_t * ptr_001010f4, uint32_t * ptr_001010f8)
{
    uint32_t loc_001010fc;

    if (*ptr_001010f4 < *ptr_001010f8) {
        loc_001010fc = *ptr_001010f4;
        *ptr_001010f4 = *ptr_001010f8;
        *ptr_001010f8 = loc_001010fc;
    }
}
