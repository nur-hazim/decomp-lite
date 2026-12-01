char* reverseString(char* str)
{
    int i = 0;
    int j = strlen(str)-1;
    char temp;
    while(i<j)
    {
        temp = str[j];
        str[j] = str[i];
        str[i] = temp;
        i++;
        j--;
    }
    return str;
}
