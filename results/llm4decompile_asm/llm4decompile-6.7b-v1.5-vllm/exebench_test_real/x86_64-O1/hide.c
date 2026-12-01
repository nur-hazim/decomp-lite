void sub_1119(char *s)
{
    int i = 0;
    int key[] = {3, 1, 2};

    while (*s != '\0') {
        *s = *s + key[i];
        i++;
        if (i == 3)
            i = 0;
        s++;
    }
}
