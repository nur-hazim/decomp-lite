
struct Assistant sub_11b9(char *s, long a1) {
    char *s1;
    char *s2;
    char *s3;
    char *s4;
    char *s5;
    char *s6;
    long a2;
    long a3;
    long a4;
    long a5;
    long a6;
    struct Assistant T1;
    T1.s = 0;
    T1.a1 = 0;
    if (s == 0 || *s == 0) {
        return T1;
    }
    s1 = (char *)malloc(strlen(s) + 1);
    if (s1 == 0) {
        return T1;
    }
    strcpy(s1, s);
    s2 = strtok(s1, " ");
    while (s2 != 0) {
        a2 = 0;
        a3 = 0;
        while (s2[a3] != 0) {
            s4 = (char *)&s2[a3];
            s5 = (char *)&s2[a3];
            s6 = (char *)&s2[a3];
            a4 = *s6;
            a5 = (a4 >= 65 && a4 <= 90) ? a4 + 32 : a4;
            if (a5 != 97 && a5 != 101 && a5 != 105 && a5 != 111 && a5 != 117) {
                a2 += 1;
            }
            a3 += 1;
        }
        if (a2 == a1) {
            s3 = (char *)malloc(strlen(s2) + 1);
            if (s3 != 0) {
                strcpy(s3, s2);
                s6 = (char *)realloc(T1.s, (T1.a1 + 1) * 8);
                if (s6 != 0) {
                    T1.s = s6;
                    T1.s[T1.a1] = s3;
                    T1.a1 += 1;
                }
                else {
                    free(s3);
                }
            }
        }
        s2 = strtok(0, " ");
    }
    free(s1);
    return T1;
}
