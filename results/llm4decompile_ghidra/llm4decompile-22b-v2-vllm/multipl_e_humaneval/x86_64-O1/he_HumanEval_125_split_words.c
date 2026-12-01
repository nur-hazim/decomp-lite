struct string_t parse_string(char *str)
{
    struct string_t result;
    result.type = 0;
    result.length = 0;
    result.data = NULL;
    result.size = 0;
    result.capacity = 0;
    result.error = 0;

    if (str == NULL)
    {
        result.type = 0;
        return result;
    }

    int i = 0;
    int j = 0;
    int k = 0;
    int length = 0;
    int capacity = 0;
    int word_count = 0;
    int word_length = 0;
    int in_word = 0;
    int comma_count = 0;
    char c = 0;
    char *word = NULL;
    struct string_t *words = NULL;

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n' || str[i] == '\r' || str[i] == '\0')
        {
            in_word = 0;
            break;
        }
    }

    if (in_word)
    {
        result.type = 2;
        return result;
    }

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ',')
        {
            comma_count++;
        }
    }

    if (comma_count > 0)
    {
        capacity = comma_count + 1;
        words = (struct string_t *)malloc(capacity * sizeof(struct string_t));
        result.type = 5;
        result.capacity = capacity;
        result.data = words;

        i = 0;
        j = 0;
        k = 0;
        in_word = 0;
        word_count = 0;
        word_length = 0;
        c = 0;
        word = NULL;

        for (i = 0; str[i] != '\0'; i++)
        {
            if (str[i] == ',' || str[i] == '\0')
            {
                word_length = i - j;
                word = (char *)malloc(word_length + 1);
                __memcpy_chk(word, str + j, word_length, word_length + 1);
                word[word_length] = '\0';
                words[word_count].type = 4;
                words[word_count].length = word_length;
                words[word_count].data = word;
                word_count++;

                if (str[i] == '\0')
                {
                    break;
                }

                j = i + 1;
            }
        }

        return result;
    }

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            length++;
        }
    }

    result.type = 2;
    result.length = length;
    return result;
}
