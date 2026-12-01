void
FUN_001010f9(uint32_t * a0, uint32_t * a1, uint32_t * a2)
{
    uint32_t v0;
    v0 = *a0;
    *a0 = *a2;
    *a2 = *a1;
    *a1 = v0;
}
