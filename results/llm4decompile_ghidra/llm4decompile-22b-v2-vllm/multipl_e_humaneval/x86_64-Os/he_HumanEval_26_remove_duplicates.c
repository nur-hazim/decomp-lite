struct Set
{
    uint64_t *data;
    size_t size;
};

 struct Set removeDuplicates(uint64_t *data, size_t size)
{
    struct Set result = {0};
    if (size == 0)
    {
        return result;
    }

    char *flags = calloc(size, sizeof(char));
    if (flags == NULL)
    {
        return result;
    }

    for (size_t i = 0; i < size; i++)
    {
        for (size_t j = i + 1; j < size; j++)
        {
            if (data[i] == data[j])
            {
                flags[i] = 1;
                flags[j] = 1;
            }
        }
    }

    for (size_t i = 0; i < size; i++)
    {
        if (flags[i] == 0)
        {
            result.size++;
        }
    }

    if (result.size > 0)
    {
        result.data = malloc(result.size * sizeof(uint64_t));
        if (result.data != NULL)
        {
            size_t index = 0;
            for (size_t i = 0; i < size; i++)
            {
                if (flags[i] == 0)
                {
                    result.data[index] = data[i];
                    index++;
                }
            }
        }
    }

    free(flags);
    return result;
}
