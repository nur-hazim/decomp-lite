void remove_carriage_returns(char *output, const char *input)
{
    int i = 0, j = 0;

    while (1) {
        if (input[i] == '\r') {
            i++;
            continue;
        }
        output[j] = input[i];
        if (input[i] == '\0')
            break;
        i++;
        j++;
    }
}
