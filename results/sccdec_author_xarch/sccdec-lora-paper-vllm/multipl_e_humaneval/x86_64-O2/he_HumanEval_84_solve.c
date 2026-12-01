 char *sub_1140(long p_1141) {
    int l_1142 = 0;
    int i_1143;
    char *result;
    char l_1144[64];
    int i_1145;
    char *l_1146;
    while (p_1141 > 0) {
        l_1142 += p_1141 % 10;
        p_1141 = p_1141 / 10;
    }
    if (l_1142 == 0) {
        result = (char *)malloc(2);
        if (result == NULL) {
            return NULL;
        }
        result[0] = '0';
        result[1] = '\0';
        return result;
    }
    i_1143 = 0;
    while (l_1142 > 0) {
        l_1144[i_1143] = (char)((l_1142 & 1) + '0');
        l_1142 >>= 1;
        i_1143++;
    }
    result = (char *)malloc(i_1143 + 1);
    if (result == NULL) {
        return NULL;
    }
    l_1146 = result;
    for (i_1145 = i_1143 - 1; i_1145 >= 0; i_1145--) {
        *l_1146 = l_1144[i_1145];
        l_1146++;
    }
    *l_1146 = '\0';
    return result;
}
