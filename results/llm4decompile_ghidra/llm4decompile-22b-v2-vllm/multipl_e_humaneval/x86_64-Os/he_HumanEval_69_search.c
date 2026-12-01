long FUN_0010118f(long * arg1,size_t arg2)
{
long* tmp=NULL;
long ret=-1;
size_t i=0,j=0;
if(arg1==NULL||arg2==0)
{
return ret;
}
tmp=(long*)malloc(sizeof(long)*arg2);
if(tmp==NULL)
{
return ret;
}
__memcpy_chk(tmp,arg1,sizeof(long)*arg2,sizeof(long)*arg2);
qsort(tmp,arg2,sizeof(long),FUN_00101179);
i=0;
while(i<arg2)
{
for(j=i;j<arg2&&tmp[j]==tmp[i];j++);
if(j-i>=tmp[i]&&tmp[i]>0&&tmp[i]>ret)
{
ret=tmp[i];
}
i=j;
}
free(tmp);
return ret;
}
