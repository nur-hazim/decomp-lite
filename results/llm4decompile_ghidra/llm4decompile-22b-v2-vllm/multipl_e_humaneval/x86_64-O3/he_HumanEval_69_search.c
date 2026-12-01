long long FUN_001011a0(long long *a,size_t n)
{
    if(a==NULL||n==0)return -1;
    long long *b=(long long*)malloc(sizeof(long long)*n);
    if(b==NULL)return -1;
    __memcpy_chk(b,a,sizeof(long long)*n,sizeof(long long)*n);
    qsort(b,n,sizeof(long long),FUN_00101180);
    size_t i=0;
    long long max=-1;
    while(i<n)
    {
        size_t count=0;
        while(i<n&&b[i]==b[count+i])
        {
            count++;
            i++;
        }
        if(count>=b[i]&&b[i]>0)
        {
            if(b[i]>max)
                max=b[i];
        }
        else
        {
            break;
        }
    }
    free(b);
    return max;
}
