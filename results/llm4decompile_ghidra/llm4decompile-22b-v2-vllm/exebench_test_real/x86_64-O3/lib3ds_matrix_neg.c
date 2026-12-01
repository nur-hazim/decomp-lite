void
FUN_00101100(uint32_t * ptr)
{
    uint32_t i;
    for (i = 0; i < 16; i++) {
        ptr[i] ^= 0x80000000;
    }
}
