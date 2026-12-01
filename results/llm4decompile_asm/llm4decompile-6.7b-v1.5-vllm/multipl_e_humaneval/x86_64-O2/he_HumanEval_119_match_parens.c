char *
is_balanced(char **str, size_t n)
{
    char *s = *str;
    char *t = *(str + 1);
    int count = 0;

    if (n < 2)
        return "NO";

    while (*s) {
        if (*s == '(')
            count++;
        else if (*s == ')')
            count--;
        s++;
    }

    while (*t) {
        if (*t == '(')
            count++;
        else if (*t == ')')
            count--;
        t++;
    }

    if (count == 0)
        return "YES";
    else
        return "NO";
}
