void
FUN_0010112e(uint32_t * ptr_00101124, uint32_t * ptr_00101128)
{
    uint32_t loc_0010112c;

    if (*ptr_00101124 <= *ptr_00101128) {
        return;
    }
    loc_0010112c = *ptr_00101124;
    *ptr_00101124 = *ptr_00101128;
    *ptr_00101128 = loc_0010112c;
}
