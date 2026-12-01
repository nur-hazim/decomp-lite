struct words_t find_words(char *sentence, size_t consonants)
{
    struct words_t result = { NULL, 0 };
    char *copy = NULL;
    char *token = NULL;

    if (sentence == NULL || *sentence == '\0')
        return result;

    copy = malloc(strlen(sentence) + 1);
    if (copy == NULL)
        return result;

    strcpy(copy, sentence);
    token = strtok(copy, " ");
    while (token != NULL) {
        size_t count = 0;
        int i;

        for (i = 0; token[i] != '\0'; i++) {
            char c = token[i];

            if (c >= 'A' && c <= 'Z')
                c = c - 'A' + 'a';

            if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u')
                count++;
        }

        if (count == consonants) {
            char *word = malloc(strlen(token) + 1);
            if (word != NULL) {
                strcpy(word, token);
                char **new_words = realloc(result.words, (result.count + 1) * sizeof(char *));
                if (new_words != NULL) {
                    result.words = new_words;
                    result.words[result.count] = word;
                    result.count++;
                } else {
                    free(word);
                }
            }
        }

        token = strtok(NULL, " ");
    }

    free(copy);
    return result;
}
