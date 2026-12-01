int
FUN_001010f9(char *arg, int *number)
{
    int i;

    *number = 0;
    for (i = 0; arg[i] != 0; i++) {
        if (arg[i] >= '0' && arg[i] <= '9') {
            *number = *number * 10 + arg[i] - '0';
            continue;
        }
        if (arg[i] == '-') {
            *number = -*number;
            return 1;
        }
        return 0;
    }
    return 1;
}
