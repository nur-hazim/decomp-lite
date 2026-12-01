void encode(char *str)
{
    char *s, *t;
    s = str;
    while(*s != '\0')
    {
        t = "aeiou";
        while(*t != '\0')
        {
            if(*s == *t)
            {
                *s = *(t+5);
                break;
            }
            t++;
        }
        s++;
    }
}
