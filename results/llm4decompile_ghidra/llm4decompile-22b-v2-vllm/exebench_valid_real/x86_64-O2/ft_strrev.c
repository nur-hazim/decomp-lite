char *reverse(char s[])
{
    char c;
    int i,j;
    if(s[0]=='\0')
        return s;
    for(i=0,j=strlen(s+1);i<j;i++,j--)
    {
        c=s[j];
        s[j]=s[i];
        s[i]=c;
    }
    return s;
}
