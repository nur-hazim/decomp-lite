bool is_valid(char *code)
{
    if (code == NULL) {
        return false;
    }

    int count = 0;
    while (*code != '\0') {
        if (*code == '<') {
            count++;
        } else if (*code == '>') {
            if (count == 0) {
                return false;
            }
            count--;
        }
        code++;
    }

    return count == 0;
}
