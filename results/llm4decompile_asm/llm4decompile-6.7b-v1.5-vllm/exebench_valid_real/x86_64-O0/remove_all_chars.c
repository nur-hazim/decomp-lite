void sub_10f9(char *a1, char a2)
{
    char *a3 = a1;
    char *a4 = a1;
    while (*a3) {
        *a4 = *a3++;
        a4 += *a4 != a2;
    }
    *a4 = '\0';
}
