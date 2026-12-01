Arguments FUN_00101140(char *str)
{
    Arguments result;
    result.argc = 0;
    result.argv = NULL;
    result.error = 0;
    result.error_text = NULL;
    result.error_type = 0;

    if (str == NULL)
    {
        result.error = 1;
        result.error_type = 2;
        return result;
    }

    int i = 0;
    int j = 0;
    int k = 0;
    int count = 0;
    int word_count = 0;
    int in_word = 0;
    int in_string = 0;
    int in_escape = 0;
    int comma_count = 0;
    int comma_mode = 0;
    char c = 0;
    char *word = NULL;
    char *str2 = NULL;

    while (str[i] != 0)
    {
        c = str[i];
        if (c == ' ' || c == '\t' || c == '\n' || c == '\r')
        {
            in_word = 0;
        }
        else if (c == '"')
        {
            in_string = 1;
            in_word = 1;
        }
        else if (c == '\\')
        {
            in_escape = 1;
            in_word = 1;
        }
        else
        {
            in_word = 1;
        }

        if (in_word == 1)
        {
            word_count++;
            in_word = 0;
        }

        i++;
    }

    if (word_count > 0)
    {
        result.argv = (Argument*)malloc(sizeof(Argument) * word_count);
    }

    i = 0;
    j = 0;
    k = 0;
    count = 0;
    word_count = 0;
    in_word = 0;
    in_string = 0;
    in_escape = 0;
    comma_count = 0;
    comma_mode = 0;
    c = 0;
    word = NULL;
    str2 = NULL;

    while (str[i] != 0)
    {
        c = str[i];
        if (c == ' ' || c == '\t' || c == '\n' || c == '\r')
        {
            in_word = 0;
        }
        else if (c == '"')
        {
            in_string = 1;
            in_word = 1;
        }
        else if (c == '\\')
        {
            in_escape = 1;
            in_word = 1;
        }
        else
        {
            in_word = 1;
        }

        if (in_word == 1)
        {
            if (in_string == 1)
            {
                if (in_escape == 1)
                {
                    in_escape = 0;
                }
                else
                {
                    if (c == '"')
                    {
                        in_string = 0;
                    }
                }
            }
            else
            {
                if (c == ',')
                {
                    comma_mode = 1;
                    comma_count++;
                }
            }
        }

        if (in_word == 0)
        {
            if (comma_mode == 1)
            {
                if (c == ',')
                {
                    comma_count++;
                }
            }

            if (word_count > 0)
            {
                count = i - word_count;
                word = (char*)malloc(sizeof(char) * (count + 1));
                word = __memcpy_chk(word, &str[word_count], (size_t)count, (size_t)(count + 1));
                word[count] = 0;
                result.argv[j].type = 4;
                result.argv[j].value.string = word;
                result.argv[j].length = count;
                j++;
                word_count = 0;
            }

            if (c == 0)
            {
                break;
            }
        }

        if (in_word == 1)
        {
            word_count++;
        }

        i++;
    }

    if (comma_mode == 1)
    {
        i = 0;
        j = 0;
        k = 0;
        count = 0;
        word_count = 0;
        in_word = 0;
        in_string = 0;
        in_escape = 0;
        comma_count = 0;
        comma_mode = 0;
        c = 0;
        word = NULL;
        str2 = NULL;

        while (str[i] != 0)
        {
            c = str[i];
            if (c == ',')
            {
                in_word = 1;
            }

            if (in_word == 1)
            {
                if (c == ',')
                {
                    comma_count++;
                }
            }

            if (in_word == 0)
            {
                if (word_count > 0)
                {
                    count = i - word_count;
                    word = (char*)malloc(sizeof(char) * (count + 1));
                    word = __memcpy_chk(word, &str[word_count], (size_t)count, (size_t)(count + 1));
                    word[count] = 0;
                    result.argv[j].type = 4;
                    result.argv[j].value.string = word;
                    result.argv[j].length = count;
                    j++;
                    word_count = 0;
                }

                if (c == 0)
                {
                    break;
                }
            }

            if (in_word == 1)
            {
                word_count++;
            }

            i++;
        }

        result.argc = comma_count + 1;
        result.error = 1;
        result.error_type = 5;
        return result;
    }

    result.argc = j;
    result.error = 1;
    result.error_type = 5;
    return result;
}
