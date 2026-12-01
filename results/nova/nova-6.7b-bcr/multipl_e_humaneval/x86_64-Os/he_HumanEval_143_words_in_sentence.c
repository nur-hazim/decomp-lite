static char *func0(const char *s) {
    if (s) {
        int len = strlen(s);
        int i = 0, j = 0;
        char buf[128];
        while (i < len && j < sizeof(buf) - 1) {
            while (i < len && s[i] =='')
                i++;
            int start = i;
            while (i < len && s[i]!='')
                i++;
            int count = i - start;
            if (count > 1 && (count == 2 || is_prime(count) || is_prime(count - 2))) {
                int k;
                for (k = 0; k < j; k++)
                    buf[k] ='';
                for (k = j; k < j + count; k++)
                    buf[k] = s[start + k - j];
                j += count;
            } else {
                while (i < len && s[i] =='')
                    i++;
            }
        }
        buf[j] = '\0';
        s = strdup(buf);
    }
    if (s)
        stem_eng(s, buf, j);
    return s;
}
