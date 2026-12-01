void func0(char *s, char *s1, char *s2, char *s3) {
    int i;
    s3[0] = s[0];
    for (i = 1; s[i]!= '\0'; i++) {
        switch (s[i]) {
        case 'A':
        case 'a':
            s3[i] = s1[0];
            break;
        case 'T':
        case 't':
            s3[i] = s1[1];
            break;
        case 'C':
        case 'c':
            s3[i] = s2[0];
            break;
        case 'G':
        case 'g':
            s3[i] = s2[1];
            break;
        default:
            s3[i] = s[i];
            break;
        }
    }
    s3[i] = '\0';
}
