Anagrams_t getAnagrams(char *str)
{
    Anagrams_t anagrams = {NULL, NULL, 0};
    if (str == NULL)
    {
        return anagrams;
    }

    int charCount[26] = {0};
    char c;
    while ((c = *str++) != '\0')
    {
        if (c >= 'a' && c <= 'z')
        {
            charCount[c - 'a']++;
        }
    }

    int max = 0;
    for (int i = 0; i < 26; i++)
    {
        if (charCount[i] > max)
        {
            max = charCount[i];
        }
    }

    if (max == 0)
    {
        return anagrams;
    }

    int count = 0;
    for (int i = 0; i < 26; i++)
    {
        if (charCount[i] == max)
        {
            count++;
        }
    }

    anagrams.letters = (char **)malloc(count * sizeof(char *));
    anagrams.occurrences = (long *)malloc(count * sizeof(long));

    int index = 0;
    for (int i = 0; i < 26; i++)
    {
        if (charCount[i] == max)
        {
            char *letter = (char *)malloc(2 * sizeof(char));
            letter[0] = (char)(i + 'a');
            letter[1] = '\0';
            anagrams.letters[index] = letter;
            anagrams.occurrences[index] = (long)max;
            index++;
        }
    }

    anagrams.size = (size_t)count;
    return anagrams;
}
