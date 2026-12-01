char* sort_string(char* str)
{
    if(!str)
        return NULL;

    size_t len = strlen(str);
    char* copy = (char*)malloc(len + 1);
    if(!copy)
        return NULL;

    memcpy(copy, str, len + 1);

    size_t start = 0;
    size_t end = 0;
    for(size_t i = 0; i < len; ++i)
    {
        if(copy[i] == ' ')
        {
            start = i + 1;
            continue;
        }

        for(end = i; i < len && copy[i] != ' '; ++i);

        for(size_t i = start; i < end; ++i)
        {
            for(size_t j = start; j < end - i - 1; ++j)
            {
                if(copy[j] > copy[j + 1])
                {
                    char tmp = copy[j];
                    copy[j] = copy[j + 1];
                    copy[j + 1] = tmp;
                }
            }
        }
    }

    return copy;
}
