char *
FUN_0010114c(char *arg, char delimiter, char *current_word)
{
    char *ptr = strrchr(arg, delimiter);

    if (ptr != NULL) {
        *ptr = '\0';
    }

    return current_word;
}
