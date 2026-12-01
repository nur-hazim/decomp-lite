void sub_116e(char *a1, char a2)
{
    char *s1 = a1;
    char *s2 = a1;

    while (*s1) {
        *s2 = *s1++;
        s2 += *s2 != a2;
    }
    *s2 = '\0';
}
