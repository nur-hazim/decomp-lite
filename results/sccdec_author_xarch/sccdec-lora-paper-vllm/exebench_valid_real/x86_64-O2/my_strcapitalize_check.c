 void
is_human(char *s, int i, int *is_human)
{
    if (s[i] >= 'a' && s[i] <= 'z') {
        if (*is_human == 1) {
            s[i] -= 32;
            *is_human = 0;
        }
    } else if (s[i] >= '0' && s[i] <= '9') {
        *is_human = 0;
    } else if (s[i] >= 'A' && s[i] <= 'Z') {
        *is_human = 1;
    }
}
