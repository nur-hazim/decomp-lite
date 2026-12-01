char *
most_common_chars(char *strv[], size_t n)
{
    char *most = NULL;
    int max = -1;
    size_t i;

    if (strv && n) {
        for (i = 0; i < n; i++) {
            char *str = strv[i];
            int count = 0;
            char seen[256] = { 0 };
            char c;

            if (str) {
                while ((c = *str++)) {
                    if (!seen[c]) {
                        seen[c] = 1;
                        count++;
                    }
                }
                if (most && max >= count) {
                    if (max == count && strcmp(strv[i], most) < 0) {
                        most = strv[i];
                    }
                }
                else {
                    most = strv[i];
                    max = count;
                }
            }
        }
        if (most) {
            size_t len = strlen(most);
            char *ret = malloc(len + 1);

            if (ret) {
                __strcpy_chk(ret, most, len + 1);
                return ret;
            }
        }
    }
    return NULL;
}
