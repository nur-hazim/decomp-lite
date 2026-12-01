void sub_10f9(char *s)
{
    char *p = s;
    char *q = "0123456789";
    char *r = "0123456789";
    while (*p) {
        int i;
        for (i = 0; q[i]; i++) {
            if (*p == q[i]) {
                *p = r[i];
                break;
            }
        }
        p++;
    }
}
