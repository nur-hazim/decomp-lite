char *FUN_00101210(char * *arg, size_t argc, char * *arg_bak, size_t argc_bak)
{
    char * *arg_new = NULL;
    char * *arg_new_bak = NULL;
    int arg_new_count = 0;
    int arg_new_bak_count = -1;
    int i = 0;
    int j = 0;
    int k = 0;
    int is_comment = 0;
    int is_comment_bak = 0;
    char *ret = NULL;

    if (argc_bak == 0)
    {
        return NULL;
    }

    arg_new = (char * *)malloc(argc_bak * sizeof(char *));
    arg_new_bak = (char * *)malloc(argc_bak * sizeof(char *));
    if (arg_new == NULL || arg_new_bak == NULL)
    {
        if (arg_new != NULL)
        {
            free(arg_new);
        }
        if (arg_new_bak != NULL)
        {
            free(arg_new_bak);
        }
        return NULL;
    }

    arg_new[arg_new_count++] = arg_bak[0];
    for (i = 0; i < argc; i++)
    {
        is_comment = 0;
        is_comment_bak = 0;

        if (arg[i][0] == '*' && arg[i][1] == '*' && arg[i][2] == '\0')
        {
            is_comment = 1;
        }
        else if (arg[i][0] == '*' && arg[i][1] == '\0')
        {
            is_comment = 1;
        }
        else if (arg[i][0] == '/' && arg[i][1] == '/' && arg[i][2] == '\0')
        {
            is_comment = 1;
        }
        else if (arg[i][0] == '+' && arg[i][1] == '\0')
        {
            is_comment = 1;
        }
        else if (arg[i][0] == '-' && arg[i][1] == '-' && arg[i][2] == '\0')
        {
            is_comment = 1;
        }

        if (arg_bak[i + 1][0] == '*' && arg_bak[i + 1][1] == '*' && arg_bak[i + 1][2] == '\0')
        {
            is_comment_bak = 1;
        }
        else if (arg_bak[i + 1][0] == '*' && arg_bak[i + 1][1] == '\0')
        {
            is_comment_bak = 1;
        }
        else if (arg_bak[i + 1][0] == '/' && arg_bak[i + 1][1] == '/' && arg_bak[i + 1][2] == '\0')
        {
            is_comment_bak = 1;
        }
        else if (arg_bak[i + 1][0] == '+' && arg_bak[i + 1][1] == '\0')
        {
            is_comment_bak = 1;
        }
        else if (arg_bak[i + 1][0] == '-' && arg_bak[i + 1][1] == '-' && arg_bak[i + 1][2] == '\0')
        {
            is_comment_bak = 1;
        }

        if (arg_new_bak_count >= 0)
        {
            for (j = arg_new_bak_count; j >= 0; j--)
            {
                if (arg_new_bak[j][0] == '*' && arg_new_bak[j][1] == '*' && arg_new_bak[j][2] == '\0')
                {
                    is_comment_bak = 1;
                }
                else if (arg_new_bak[j][0] == '*' && arg_new_bak[j][1] == '\0')
                {
                    is_comment_bak = 1;
                }
                else if (arg_new_bak[j][0] == '/' && arg_new_bak[j][1] == '/' && arg_new_bak[j][2] == '\0')
                {
                    is_comment_bak = 1;
                }
                else if (arg_new_bak[j][0] == '+' && arg_new_bak[j][1] == '\0')
                {
                    is_comment_bak = 1;
                }
                else if (arg_new_bak[j][0] == '-' && arg_new_bak[j][1] == '-' && arg_new_bak[j][2] == '\0')
                {
                    is_comment_bak = 1;
                }

                if (is_comment_bak >= is_comment)
                {
                    if (is_comment_bak == is_comment && is_comment == 1)
                    {
                        arg_new_bak_count++;
                        arg_new_count++;
                        break;
                    }
                    else
                    {
                        arg_new[arg_new_count - 1] = FUN_00101140(arg_new[arg_new_count - 1], arg_new[arg_new_count], arg_new_bak[j]);
                        arg_new_count--;
                    }
                }
                else
                {
                    arg_new_bak_count++;
                    arg_new_count++;
                    break;
                }
            }
        }

        if (arg_new_bak_count < 0)
        {
            arg_new_bak_count++;
            arg_new_count++;
        }

        arg_new[arg_new_count - 1] = arg_bak[i + 1];
        arg_new_bak[arg_new_bak_count - 1] = arg[i];
    }

    for (i = arg_new_bak_count; i >= 0; i--)
    {
        arg_new[arg_new_count - 1] = FUN_00101140(arg_new[arg_new_count - 1], arg_new[arg_new_count], arg_new_bak[i]);
        arg_new_count--;
    }

    ret = arg_new[0];

    free(arg_new);
    free(arg_new_bak);

    return ret;
}
