struct Array
GetRunningMax(struct Array input)
{
    struct Array output;
    output.length = 0;
    output.values = NULL;

    if (input.length == 0)
        return output;

    output.values = malloc(input.length * sizeof(long));
    if (output.values == NULL)
        return output;

    output.length = input.length;
    long current_max = input.values[0];

    for (size_t i = 0; i < input.length; i++)
    {
        if (input.values[i] > current_max)
            current_max = input.values[i];
        output.values[i] = current_max;
    }

    return output;
}
