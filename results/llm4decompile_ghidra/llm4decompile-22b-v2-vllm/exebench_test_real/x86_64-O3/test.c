int FUN_00101100(char *l,char *r)
{
char *p,*q;
int t;
p=l;
while(*p)
{
q=r;
t=0;
while(*q)
{
if(*p==*q)
{
*q='+';
t=1;
break;
}
q++;
}
if(t==0)return 0;
p++;
}
return 1;
}
