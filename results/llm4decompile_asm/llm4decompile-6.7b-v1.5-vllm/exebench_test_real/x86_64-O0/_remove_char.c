void sub_116e(char *a1, char a2)
{
    char *a3;
    char *a4;

    a3 = a1;
    a4 = a3;
    while (*a4 != '\0') {
        *a3 = *a4;
        if (*a3 != a2) {
            a3++;
        }
        a4++;
    }
    *a3 = '\0';
}
