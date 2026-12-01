void
to_lower(char *str, int i, int *is_upper)
{
    if (str[i] >= 'a' && str[i] <= 'z')
        return;
    if (*is_upper == 1) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] -= 'A' - 'a';
            *is_upper = 0;
        }
    } else {
        if (str[i] >= '0' && str[i] <= '9') {
            *is_upper = 0;
        } else {
            *is_upper = 1;
        }
    }
}
