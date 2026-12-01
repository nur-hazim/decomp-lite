void remove_carriage_returns(char *output, const char *input)
{
    int i = 0, j = 0;

    while (1) {
        while (input[j] == '\r') {
            j++;
        }

        output[i] = input[j];

        if (input[j] == '\0') {
            break;
        }

        i++;
        j++;
    }
}
