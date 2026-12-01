void FUN_001010f9(uint32_t *ptr_a, uint32_t *ptr_b)
{
    uint32_t temp;
    temp = ptr_a[3];
    ptr_a[3] = ptr_b[3];
    ptr_b[3] = temp;
    return;
}
