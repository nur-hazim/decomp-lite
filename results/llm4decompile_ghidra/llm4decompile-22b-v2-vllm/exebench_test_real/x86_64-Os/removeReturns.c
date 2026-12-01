void remove_carriage_returns(char *output, const char *input)
{
    int i, j;

    for (i = 0, j = 0; ; i++)
    {
        if (input[i] != '\r')
        {
            output[j] = input[i];

            if (!input[i])
                break;

            j++;
        }
    }
}
