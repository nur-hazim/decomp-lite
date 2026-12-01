void itoa(uint16_t n, uint8_t base, char *buffer)
{
    int i = 0;

    if (n == 0)
    {
        buffer[i++] = '0';
        buffer[i] = '\0';
        return;
    }

    while (n)
    {
        int mod = n % base;
        if (mod < 10)
            buffer[i++] = mod + '0';
        else
            buffer[i++] = mod - 10 + 'a';
        n /= base;
    }

    buffer[i] = '\0';

    int start = 0;
    int end = i - 1;
    while (start < end)
    {

        buffer[start] ^= buffer[end];
        buffer[end] ^= buffer[start];
        buffer[start] ^= buffer[end];

        start++;
        end--;
    }
}
