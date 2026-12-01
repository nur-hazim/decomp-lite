void reverseString(char str[])
{
    int i,j;
    char temp;
    for(i=0,j=strlen(str)-1;i<(strlen(str)>>1);i++,j--)
    {
        temp=str[i];
        str[i]=str[j];
        str[j]=temp;
    }
}
