void FUN_001010f9(uint8_t *a)
{
    uint8_t i;
    uint8_t t = a[15];
    for (i = 15; i > 0; i--) {
        a[i] = a[i - 1];
    }
    a[0] = t;
}
