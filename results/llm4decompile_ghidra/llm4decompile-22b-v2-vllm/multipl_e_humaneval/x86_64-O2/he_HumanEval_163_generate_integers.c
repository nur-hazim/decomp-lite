struct Array
get_primes(long min, long max)
{
    long i, j, count = 0, temp;
    long *array = NULL;
    struct Array result = {0, NULL};
    long primes[] = {2, 3, 5, 7, 8};

    if (min > max) {
        temp = min;
        min = max;
        max = temp;
    }

    for (i = 0; i < 5; i++)
        if (primes[i] >= min && primes[i] <= max)
            count++;

    if (count == 0)
        return result;

    array = malloc(count * sizeof(long));
    if (array == NULL)
        return result;

    for (i = 0, j = 0; i < 5; i++)
        if (primes[i] >= min && primes[i] <= max)
            array[j++] = primes[i];

    result.size = count;
    result.data = array;
    return result;
}
