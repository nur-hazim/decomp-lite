void reverse(char s[])
{
    int i,j;
    char c;
    for(i=0;s[i]!='\0';i++)
    {
        ;
    }
    for(j=0;j<i-1-j;j++)
    {
        c=s[j];
        s[j]=s[i-1-j];
        s[i-1-j]=c;
    }
}
