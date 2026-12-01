unsigned char
FUN_001010f9(unsigned char *param_1, size_t param_2, uint16_t param_3)
{
    size_t i;
    uint16_t sum;

    for (i = 0; i != param_2 / 2; i++) {
        if (param_1[i] != param_1[param_2 - 1 - i]) {
            return 0;
        }
    }

    sum = 0;
    for (i = 0; i != param_2; i++) {
        sum += param_1[i];
    }

    return sum <= param_3;
}
