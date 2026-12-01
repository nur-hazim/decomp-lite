void create_rhyme_key(char *word, char *suffix, char *prefix, char *rhyme_key)
{

    rhyme_key[0] = word[0];


    while (*++word)
    {
        if (*word == 'A' || *word == 'E' || *word == 'I' || *word == 'O' || *word == 'U')
        {
            rhyme_key[1] = *word;
            break;
        }
    }


    rhyme_key[2] = suffix[0];


    rhyme_key[3] = prefix[0];


    rhyme_key[4] = '\0';
}
