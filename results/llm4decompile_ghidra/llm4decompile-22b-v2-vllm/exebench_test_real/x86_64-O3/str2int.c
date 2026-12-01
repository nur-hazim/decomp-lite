int
FUN_00101100(char *param_1, int *param_2)
{
    *param_2 = 0;
    while (*param_1) {
        if (*param_1 >= '0' && *param_1 <= '9') {
            *param_2 = *param_2 * 10;
            *param_2 = *param_2 + *param_1 - '0';
        } else {
            return 1;
        }
        param_1++;
    }
    return 0;
}
