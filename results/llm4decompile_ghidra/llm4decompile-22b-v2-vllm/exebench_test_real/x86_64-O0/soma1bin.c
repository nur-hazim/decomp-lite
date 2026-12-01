void FUN_001010f9(uint8_t *data, int len)
{
    int i;
    int first = 1;

    for (i = 0; i < len; i++) {
        if (first) {
            if (data[i] == 0x00) {
                data[i] = 0x01;
                first = 0;
            } else if (data[i] == 0x01) {
                data[i] = 0x00;
            }
        }
    }
}
