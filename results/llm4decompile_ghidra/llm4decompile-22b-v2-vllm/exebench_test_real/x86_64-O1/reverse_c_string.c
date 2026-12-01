void reverseString(char *str)
{
    char *start = str;
    char *end = str;
    char temp;

    if (str == NULL)
        return;

    while (*end)
        end++;

    end--;

    while (start < end) {
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}
