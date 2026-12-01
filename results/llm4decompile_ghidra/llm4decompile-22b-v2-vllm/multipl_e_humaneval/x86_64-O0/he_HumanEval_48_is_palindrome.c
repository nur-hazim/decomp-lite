bool FUN_00101119(char* text)
{
    if (text == NULL)
    {
        return false;
    }
    size_t length = strlen(text);
    for (size_t i = 0; i < length / 2; i++)
    {
        if (text[i] != text[length - i - 1])
        {
            return false;
        }
    }
    return true;
}
