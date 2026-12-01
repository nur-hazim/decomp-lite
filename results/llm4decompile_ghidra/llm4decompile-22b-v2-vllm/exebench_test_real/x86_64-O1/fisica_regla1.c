void parse_command(char *input, char *arg0, char *arg1, char *arg2)
{
    arg2[0] = input[0];
    int i;
    for (i = 1; input[i] != 0; i++)
    {
        if (input[i] == ' ' || input[i] == '\t' || input[i] == '\n')
        {
            arg2[1] = input[i];
            break;
        }
    }
    arg2[2] = arg0[0];
    arg2[3] = arg1[0];
    arg2[4] = 0;
}
