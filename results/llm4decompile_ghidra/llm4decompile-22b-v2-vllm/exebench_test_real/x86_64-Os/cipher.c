int encrypt(char *str, int key1, int key2)
{
    int i,j,k,l;
    char temp;
    for(i=0;;i++)
    {
        if(str[i]=='\0')
            break;
    }
    if(i>1024)
    {
        str[1024 +1]='\0';
        i=1024;
    }
    for(j=0;j<=i;j++)
    {
        if(str[j]>='A' && str[j]<='Z')
        {
            str[j]=(((str[j]-'A')+key1)%26)+(((key1<0)?'A':'a'));
        }
        else if(str[j]>='a' && str[j]<='z')
        {
            str[j]=(((str[j]-'a')+key1)%26)+(((key1<0)?'a':'A'));
        }
        else if(str[j]>='0' && str[j]<='9')
        {
            str[j]=(((str[j]-'0')+key2)%10)+'0';
        }
    }
    for(k=0,l=i;k<l/2;k+=2,l-=2)
    {
        temp=str[k];
        str[k]=str[l];
        str[l]=temp;

        temp=str[k+1];
        str[k+1]=str[l+1];
        str[l+1]=temp;
    }
    if(k==l)
    {
        temp=str[k];
        str[k]=str[l];
        str[l]=temp;
    }
    else if(k+1==l)
    {
        temp=str[k];
        str[k]=str[l];
        str[l]=temp;

        temp=str[k+1];
        str[k+1]=str[l+1];
        str[l+1]=temp;
    }
    return (i+1);
}
