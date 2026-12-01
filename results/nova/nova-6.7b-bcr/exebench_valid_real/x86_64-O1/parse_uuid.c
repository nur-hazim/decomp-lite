static int func0(char *hex, uint8_t *bin)
{
    int i;
    int len;

    bin[0] = bin[1] = bin[2] = bin[3] = 0;

    for (i = 0, len = 0; hex[i]!= '\0'; i++) {
        if (hex[i] >= '0' && hex[i] <= '9') {
            bin[len / 8] = (bin[len / 8] << 4) + (hex[i] - '0');
        } else if (hex[i] >= 'a' && hex[i] <= 'f') {
            bin[len / 8] = (bin[len / 8] << 4) + (hex[i] - 'a' + 10);
        } else if (hex[i] >= 'A' && hex[i] <= 'F') {
            bin[len / 8] = (bin[len / 8] << 4) + (hex[i] - 'A' + 10);
        } else {
            return 0;
        }
        len++;
    }

    return len == 32;
}
