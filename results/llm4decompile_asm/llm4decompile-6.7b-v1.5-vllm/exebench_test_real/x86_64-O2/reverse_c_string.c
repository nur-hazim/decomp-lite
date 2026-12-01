void reverse(char *str)
{
    if (str == NULL)
        return;

    char *end = str;
    while (*end)
        end++;
    end--;

    while (str < end) {
        char tmp = *str;
        *str = *end;
        *end = tmp;
        str++;
        end--;
    }
}
