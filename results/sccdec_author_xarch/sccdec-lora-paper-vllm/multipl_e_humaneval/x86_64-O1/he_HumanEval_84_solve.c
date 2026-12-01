 char *sub_1139(long p_120) {
    int l_121 = 0;
    int l_122 = 0;
    char *l_123 = (void*)0;
    char l_124[16];
    while (p_120 > 0) {
        l_121 += p_120 % 10;
        p_120 = p_120 / 10;
    }
    if (l_121 == 0) {
        l_123 = malloc(2);
        if (l_123 == (void*)0) {
            return (void*)0;
        }
        l_123[0] = '0';
        l_123[1] = '\0';
        return l_123;
    }
    while (l_121 > 0) {
        l_124[l_122] = (char)((l_121 % 2) + '0');
        l_121 = l_121 / 2;
        l_122++;
    }
    l_123 = malloc(l_122 + 1);
    if (l_123 == (void*)0) {
        return (void*)0;
    }
    while (l_122 > 0) {
        l_122--;
        l_123[l_122] = l_124[l_122];
    }
    l_123[l_122] = '\0';
    return l_123;
}
