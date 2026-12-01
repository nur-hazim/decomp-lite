char *pig_latin(char *str)
{
    char *pig = NULL;
    size_t slen = 0;
    size_t i = 0;

    if (str == NULL)
        return NULL;

    slen = strlen(str);
    pig = malloc(slen + 1);
    if (pig == NULL)
        return NULL;

    for (i = 0; i < slen; i++) {
        char c = str[i];
        char l = 0;
        int is_vowel = 0;

        if (!((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))) {
            pig[i] = c;
            continue;
        }

        if (c >= 'A' && c <= 'Z')
            c += 'a' - 'A';

        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
            is_vowel = 1;

        if (c >= 'a' && c <= 'z')
            c += 'A' - 'a';
        else
            c += 'a' - 'A';

        if (is_vowel) {
            pig[i] = c + 2;
        } else {
            pig[i] = c;
        }
    }

    pig[slen] = '\0';

    return pig;
}
