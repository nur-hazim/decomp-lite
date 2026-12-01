AnagramsReturn FUN_00101140(char * word)
{
    AnagramsReturn retVal;
    int i, j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z, a, b, c, d, e, f, g, h, i1, j1, k1, l1, m1, n1, o1, p1, q1, r1, s1, t1, u1, v1, w1, x1, y1, z1, a1, b1, c1, d1, e1, f1, g1, h1;
    int wordCount[26];
    int maxCount = 0;
    int anagramCount = 0;
    char **anagrams = NULL;
    long *anagramsLength = NULL;

    if (word == NULL)
    {
        retVal.anagrams = NULL;
        retVal.anagramsLength = NULL;
        retVal.anagramsSize = 0;
        return retVal;
    }

    for (i = 0; i < 26; i++)
    {
        wordCount[i] = 0;
    }

    for (i = 0; word[i] != '\0'; i++)
    {
        if (word[i] >= 'a' && word[i] <= 'z')
        {
            wordCount[word[i] - 'a']++;
        }
    }

    for (i = 0; i < 26; i++)
    {
        if (wordCount[i] > maxCount)
        {
            maxCount = wordCount[i];
        }
    }

    for (i = maxCount; i > 0; i--)
    {
        for (j = 0; j < 26; j++)
        {
            if (wordCount[j] == i)
            {
                anagramCount++;
            }
        }
    }

    anagrams = (char **)malloc(anagramCount * sizeof(char *));
    anagramsLength = (long *)malloc(anagramCount * sizeof(long));

    k = 0;
    for (i = maxCount; i > 0; i--)
    {
        for (j = 0; j < 26; j++)
        {
            if (wordCount[j] == i)
            {
                char *temp = (char *)malloc(2 * sizeof(char));
                temp[0] = j + 'a';
                temp[1] = '\0';
                anagrams[k] = temp;
                anagramsLength[k] = i;
                k++;
