Anagrams_t getAnagrams(char *str)
{
    Anagrams_t anagrams = {0, NULL, NULL};
    if (str == NULL)
        return anagrams;

    int count[26] = {0};
    char c;
    while ((c = *str++) != '\0')
    {
        if (c >= 'a' && c <= 'z')
            count[c - 'a']++;
    }

    int max = 0;
    for (int i = 0; i < 26; i++)
    {
        if (count[i] > max)
            max = count[i];
    }

    if (max == 0)
        return anagrams;

    int n = 0;
    for (int i = 0; i < 26; i++)
    {
        if (count[i] == max)
            n++;
    }

    char **letters = malloc(n * sizeof(char *));
    long *freqs = malloc(n * sizeof(long));

    int j = 0;
    for (int i = 0; i < 26; i++)
    {
        if (count[i] == max)
        {
            char *letter = malloc(2 * sizeof(char));
            letter[0] = i + 'a';
            letter[1] = '\0';
            letters[j] = letter;
            freqs[j] = max;
            j++;
        }
    }

    anagrams.size = n;
    anagrams.letters = letters;
    anagrams.freqs = freqs;

    return anagrams;
}
