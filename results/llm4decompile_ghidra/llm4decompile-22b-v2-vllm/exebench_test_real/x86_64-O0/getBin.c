void
print_binary(uint32_t value, char *buffer)
{
    unsigned int bitmask = 1 << 31;

    buffer[5] = '\0';
    for (int i = 0; i < 32; i++) {
        buffer[i] = (value & bitmask) ? '1' : '0';
        bitmask >>= 1;
    }
}
