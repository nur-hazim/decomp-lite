void itoa(uint16_t n, uint8_t base, char *buffer)
{
    int i = 0;

    if (n == 0)
    {
        buffer[i++] = '0';
        buffer[i] = '\0';
        return;
    }

    while (n > 0)
    {
        int mod = n % base;
        buffer[i++] = (((mod) < 10) ? (mod) + '0' : (mod) - 10 + 'a');
        n = (n - mod) / base;
    }
    buffer[i] = '\0';

    int start = 0;
    int end = i - 1;
    while (start < end)
    {

        buffer[end] ^= buffer[start];
        buffer[start] ^= buffer[end];
        buffer[end] ^= buffer[start];

        start++;
        end--;
    }
}
