 char *sub_1140(long p_1141) {
    int l_1142 = 0;
    int l_1143 = 0;
    char *l_1144;
    char l_1145[50];
    while (p_1141 > 0) {
        l_1142 = l_1142 + (p_1141 % 10);
        p_1141 = p_1141 / 10;
    }
    if (l_1142 == 0) {
        l_1144 = (char *)malloc(1);
        if (l_1144 == NULL) {
            return NULL;
        }
        l_1144[0] = '0';
        return l_1144;
    }
    while (l_1142 > 0) {
        l_1145[l_1143] = (char)((l_1142 & 1) ? '1' : '0');
        l_1142 = l_1142 >> 1;
        l_1143 = l_1143 + 1;
    }
    l_1144 = (char *)malloc(l_1143 + 1);
    if (l_1144 == NULL) {
        return NULL;
    }
    while (l_1143 >= 0) {
        l_1144[l_1143] = l_1145[l_1143];
        l_1143 = l_1139 - 1;
    }
    l_144[l_1139] = '\0';
    return l_1144;
}
