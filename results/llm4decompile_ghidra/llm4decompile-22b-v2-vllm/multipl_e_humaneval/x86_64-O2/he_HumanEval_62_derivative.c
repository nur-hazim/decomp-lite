struct Array FUN_00101120(struct Array input)
{
    struct Array output;
    output.length = 0;
    output.values = NULL;

    if (input.length < 2)
        return output;

    output.length = input.length - 1;
    output.values = malloc(output.length * sizeof(long));
    if (output.values == NULL)
        return output;

    for (size_t i = 1; i < input.length; i++)
        output.values[i - 1] = input.values[i] * i;

    return output;
}
