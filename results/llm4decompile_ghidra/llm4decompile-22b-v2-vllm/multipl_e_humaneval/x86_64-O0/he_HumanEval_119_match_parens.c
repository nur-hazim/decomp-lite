char* FUN_001010f9(char** lhs, size_t rhs)
{
    if (rhs < 2)
        return "0";
    char* lhs0 = lhs[0];
    char* lhs1 = lhs[1];
    int balanced = 0;
    for (int i = 0; lhs0[i] != '\0'; i++)
    {
        if (lhs0[i] == '(')
            balanced++;
        else
            balanced--;
        if (balanced < 0)
        {
            break;
        }
    }
    if (balanced >= 0)
    {
        for (int i = 0; lhs1[i] != '\0'; i++)
        {
            if (lhs1[i] == '(')
                balanced++;
            else
                balanced--;
            if (balanced < 0)
            {
                break;
            }
        }
        if (balanced >= 0 && balanced == 0)
            return "1";
    }
    balanced = 0;
    for (int i = 0; lhs1[i] != '\0'; i++)
    {
        if (lhs1[i] == '(')
            balanced++;
        else
            balanced--;
        if (balanced < 0)
        {
            break;
        }
    }
    if (balanced >= 0)
    {
        for (int i = 0; lhs0[i] != '\0'; i++)
        {
            if (lhs0[i] == '(')
                balanced++;
            else
                balanced--;
            if (balanced < 0)
            {
                break;
            }
        }
        if (balanced >= 0 && balanced == 0)
            return "1";
    }
    return "0";
}
