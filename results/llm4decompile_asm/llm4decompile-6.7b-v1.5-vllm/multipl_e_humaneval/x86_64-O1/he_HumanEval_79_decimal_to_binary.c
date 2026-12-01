char *sub_1119(long long param1) {
    char *result;
    int iVar;
    long long lVar;
    int local1;
    int local2;

    result = (char *)0;
    if (param1 == 0) {
        result = (char *)mem_alloc(5);
        if (result == (char *)0) {
            return result;
        }
        *result = 'd';
        *(result + 1) = 'b';
        *(result + 2) = '\0';
        return result;
    }
    local1 = 0;
    lVar = param1;
    while (lVar > 0) {
        lVar = lVar / 2;
        local1 = local1 + 1;
    }
    result = (char *)mem_alloc(local1 + 6);
    if (result == (char *)0) {
        return result;
    }
    *result = 'd';
    *(result + 1) = 'b';
    iVar = local1;
    while (iVar >= 0) {
        local2 = iVar;
        *(result + local2 + 2) = (char)(param1 % 2 + (long long)48);
        param1 = param1 / 2;
        iVar = iVar - 1;
    }
    *(result + local1 + 2) = 'd';
    *(result + local1 + 3) = 'b';
    *(result + local1 + 4) = '\0';
    return result;
}
