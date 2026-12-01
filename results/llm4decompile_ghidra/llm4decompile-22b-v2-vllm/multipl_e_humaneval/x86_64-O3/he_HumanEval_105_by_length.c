struct Result
IntsToWords(long *numbers, size_t size)
{
    struct Result result;
    result.size = 0;
    result.words = NULL;

    size_t count = 0;
    for (size_t i = 0; i < size; i++)
    {
        if (numbers[i] > 0 && numbers[i] < 10)
        {
            count++;
        }
    }

    if (count == 0)
    {
        return result;
    }

    long *validNumbers = malloc(count * sizeof(long));
    size_t j = 0;
    for (size_t i = 0; i < size; i++)
    {
        if (numbers[i] > 0 && numbers[i] < 10)
        {
            validNumbers[j] = numbers[i];
            j++;
        }
    }

    for (size_t i = 0; i < count; i++)
    {
        for (size_t j = i + 1; j < count; j++)
        {
            if (validNumbers[i] > validNumbers[j])
            {
                long tmp = validNumbers[i];
                validNumbers[i] = validNumbers[j];
                validNumbers[j] = tmp;
            }
        }
    }

    size_t i = 0;
    size_t k = count - 1;
    while (i < count / 2)
    {
        long tmp = validNumbers[i];
        validNumbers[i] = validNumbers[k];
        validNumbers[k] = tmp;
        i++;
        k--;
    }

    char *numberNames[] = {
        "", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine"
    };

    result.size = count;
    result.words = malloc(count * sizeof(char *));
    for (size_t i = 0; i < count / 2; i++)
    {
        result.words[2 * i] = numberNames[validNumbers[i]];
        result.words[2 * i + 1] = numberNames[validNumbers[count - i - 1]];
    }

    if (count % 2 != 0)
    {
        result.words[count - 1] = numberNames[validNumbers[count / 2]];
    }

    free(validNumbers);

    return result;
}
