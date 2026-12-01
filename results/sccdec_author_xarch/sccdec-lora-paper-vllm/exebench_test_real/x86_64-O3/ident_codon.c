 int sub_1160(char *arg) {
    int i, j, k;
    for (i = 0; arg[i] != '\0'; i++) {
        switch (arg[i]) {
        case 'A':
            arg[i] = 0;
            break;
        case 'B':
            arg[i] = 1;
            break;
        case 'C':
            arg[i] = 2;
            break;
        case 'D':
            arg[i] = 3;
            break;
        case 'E':
            arg[i] = 4;
            break;
        default:
            arg[i] = 0;
            break;
        }
    }
    j = arg[0];
    k = arg[1];
    if (j * k * arg[2] == 0)
        return 0;
    return (j * 16 + k - 4) * arg[2];
}
