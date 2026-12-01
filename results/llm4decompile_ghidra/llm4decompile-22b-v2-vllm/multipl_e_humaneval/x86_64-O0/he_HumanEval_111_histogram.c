Anagrams_t get_anagrams(char *str)
{
    if (str == NULL)
    {
        Anagrams_t ret = {NULL, NULL, 0};
        return ret;
    }

    int counts[26] = {0};
    size_t len = 0;
    while (str[len] != '\0')
    {
        if (str[len] >= 'a' && str[len] <= 'z')
        {
            counts[str[len] - 'a']++;
        }

        len++;
    }

    int max = 0;
    for (int i = 0; i < 26; i++)
    {
        if (counts[i] > max)
        {
            max = counts[i];
        }
    }

    if (max == 0)
    {
        Anagrams_t ret = {NULL, NULL, 0};
        return ret;
    }

    int n_max = 0;
    for (int i = 0; i < 26; i++)
    {
        if (counts[i] == max)
        {
            n_max++;
        }
    }

    char **letters = malloc(n_max * sizeof(char *));
    size_t *freqs = malloc(n_max * sizeof(size_t));

    int j = 0;
    for (int i = 0; i < 26; i++)
    {
        if (counts[i] == max)
        {
            char *letter = malloc(2 * sizeof(char));
            letter[0] = i + 'a';
            letter[1] = '\0';
            letters[j] = letter;
            freqs[j] = max;
            j++;
        }
    }

    Anagrams_t ret = {letters, freqs, n_max};
    return ret;
}
