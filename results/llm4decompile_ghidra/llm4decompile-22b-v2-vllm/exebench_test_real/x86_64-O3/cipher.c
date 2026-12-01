int encrypt(char *str, int k1, int k2)
{
    int i, j, k, l;
    int len;
    char c;

    len = strlen(str + 1);
    if (len > 1024 - 1) {
        len = 1024 - 1;
        str[1024 - 1] = '\0';
    }
    for (i = 0; i < len; i++) {
        c = str[i];
        if (c >= 'A' && c <= 'Z') {
            c = (c - 'A' + k1) % 26 + 'A';
            if (c >= 'A' && c <= 'Z')
                c = (c - 'A' + k2) % 26 + 'a';
            else
                c = (c - 'a' + k2) % 26 + 'A';
        } else if (c >= 'a' && c <= 'z') {
            c = (c - 'a' + k1) % 26 + 'a';
            if (c >= 'a' && c <= 'z')
                c = (c - 'a' + k2) % 26 + 'A';
            else
                c = (c - 'A' + k2) %
