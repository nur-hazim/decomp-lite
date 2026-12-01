Words find_words(const char* sentence, size_t length)
{
    Words words = {0, NULL};
    if (sentence == NULL || sentence[0] == '\0')
    {
        return words;
    }

    size_t sentence_length = strlen(sentence);
    char* sentence_copy = malloc(sentence_length + 1);
    if (sentence_copy == NULL)
    {
        return words;
    }
    __strcpy_chk(sentence_copy, sentence, sentence_length + 1);

    char* token = strtok(sentence_copy, " ");
    while (token != NULL)
    {
        size_t word_length = 0;
        for (char* c = token; *c != '\0'; c++)
        {
            char lower_c = (*c >= 'A' && *c <= 'Z') ? *c + ('a' - 'A') : *c;
            if ((lower_c >= 'a' && lower_c <= 'z') &&
                (lower_c == 'a' || lower_c == 'e' || lower_c == 'i' ||
                 lower_c == 'o' || lower_c == 'u' || lower_c == 'y'))
            {
                continue;
            }
            word_length++;
        }

        if (word_length == length)
        {
            char* word = malloc(strlen(token) + 1);
            if (word == NULL)
            {
                continue;
            }
            __strcpy_chk(word, token, strlen(token) + 1);

            char** new_words = realloc(words.words, (words.length + 1) * sizeof(char*));
            if (new_words == NULL)
            {
                free(word);
                continue;
            }
            words.words = new_words;
            words.words[words.length++] = word;
        }

        token = strtok(NULL, " ");
    }

    free(sentence_copy);
    return words;
}
