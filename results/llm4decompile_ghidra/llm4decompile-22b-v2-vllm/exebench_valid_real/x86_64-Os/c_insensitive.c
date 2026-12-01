int FUN_001010f9(char *s1,char *s2)
{
    char *p1=s1,*p2=s2;
    while(*p1)
    {
        if(*p1>='a' && *p1<='z')
            *p1-=32;
        p1++;
    }
    while(*p2)
    {
        if(*p2>='a' && *p2<='z')
            *p2-=32;
        p2++;
    }
    p1=s1,p2=s2;
    while(*p1 && *p2)
    {
        if(*p1>*p2)
            return 1;
        else if(*p1<*p2)
            return -1;
        p1++,p2++;
    }
    return 0;
}
