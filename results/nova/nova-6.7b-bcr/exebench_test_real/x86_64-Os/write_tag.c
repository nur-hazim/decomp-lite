static void func0(void *v, uint8_t byte)
{
    uint16_t *buf = v;
    uint16_t carry = byte;
    int i;
    for (i = 0; i < 2; i++) {
        buf[i] = carry;
        carry >>= 8;
        carry |= buf[i] << 8;
    }
}
