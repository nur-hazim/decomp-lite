struct Array
Factorial(struct Array input)
{
    struct Array output;
    output.length = input.length - 1;
    if (output.length < 1)
    {
        output.content = NULL;
        return output;
    }

    output.content = malloc(output.length * sizeof(long long));
    if (output.content == NULL)
    {
        output.length = 0;
        return output;
    }

    for (size_t i = 0; i < output.length; i++)
    {
        output.content[i] = input.content[i + 1] * (i + 1);
    }

    return output;
}
