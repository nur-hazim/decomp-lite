int FUN_00101100(char *l,char *r)
{
        int i;
        for(i=0;l[i];i++)
                if(l[i]>='a' && l[i]<='z')
                        l[i]+='A'-'a';
        for(i=0;r[i];i++)
                if(r[i]>='a' && r[i]<='z')
                        r[i]+='A'-'a';
        for(i=0;l[i] && r[i];i++)
                if(l[i]>r[i])
                        return 1;
                else if(l[i]<r[i])
                        return -1;
        return 0;
}
