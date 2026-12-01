int sub_112c(char *arg)
{
    int i;
    int result;

    for (i = 0; i < 3; i++)
        switch (arg[i])
        {
            case 'a':
            case 'A':
                arg[i] = 0;
                break;
            case 'c':
            case 'C':
                arg[i] = 1;
                break;
            case 'g':
            case 'G':
                arg[i] = 2;
                break;
            case 't':
            case 'T':
                arg[i] = 3;
                break;
            case '\0':
                arg[i] = 0;
                break;
            default:
                arg[i] = 0;
                break;
        }

    result = arg[0] * arg[1] * arg[2];

    if (result == 0)
        return 0;

    result = (result - 1) * 16 + arg[1] + arg[2] - 4;

    return result;
}
