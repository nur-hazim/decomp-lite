char *sub_1119(long long int param1) {
    char *result;
    int iVar;
    long long int lVar;
    int local1;

    if (param1 == 0) {
        result = malloc(6);
        if (result == (char *)0x0) {
            return (char *)0x0;
        }
        result[0] = 'd';
        result[1] = 'b';
        result[2] = '0';
        result[3] = 'd';
        result[4] = 'b';
        result[5] = '\0';
        return result;
    }
    iVar = 0;
    lVar = param1;
    while (lVar > 0) {
        lVar = lVar / 2;
        iVar++;
    }
    result = malloc(iVar + 5);
    if (result == (char *)0x0) {
        return (char *)0x0;
    }
    result[0] = 'd';
    result[1] = 'b';
    local1 = iVar - 1;
    while (local1 != -1) {
        result[local1 + 2] = (char)((int)(lVar % 2) + '0');
        lVar = lVar / 2;
        local1--;
    }
    result[iVar + 2] = 'd';
    result[iVar + 3] = 'b';
    result[iVar + 4] = '\0';
    return result;
}
