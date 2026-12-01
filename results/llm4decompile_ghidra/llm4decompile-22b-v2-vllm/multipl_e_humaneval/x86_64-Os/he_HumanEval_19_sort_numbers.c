char *FUN_001011f9(char *FUN_00101205)
{
    char *FUN_00101206=NULL,*FUN_00101207=NULL,*FUN_00101208=NULL,*FUN_00101209=NULL;
    int *FUN_0010120a=NULL;
    size_t FUN_0010120b;
    int FUN_0010120c,FUN_0010120d,FUN_0010120e,FUN_0010120f,FUN_00101210;
    if(FUN_00101205==NULL||*FUN_00101205==0)
    {
        if((FUN_00101209=(char *)malloc(1))==NULL)
        {
            return NULL;
        }
        *FUN_00101209=0;
        return FUN_00101209;
    }
    char *FUN_00101211[]={"zero","one","two","three","four","five","six","seven","eight","nine"};
    if((FUN_00101206=(char *)malloc(strlen(FUN_00101205)+1))==NULL)
    {
        return NULL;
    }
    __strcpy_chk(FUN_00101206,FUN_00101205,strlen(FUN_00101205)+1);
    if((FUN_00101207=(char **)malloc(strlen(FUN_00101205)*sizeof(char *)))==NULL)
    {
        free(FUN_00101206);
        return NULL;
    }
    for(FUN_0010120c=0,FUN_00101208=strtok(FUN_00101206," ");FUN_00101208!=NULL;FUN_00101208=strtok(NULL," "))
    {
        FUN_00101207[FUN_0010120c]=FUN_00101208;
        FUN_0010120c++;
    }
    if(FUN_0010120c==0)
    {
        free(FUN_00101206);
        free(FUN_00101207);
        if((FUN_00101209=(char *)malloc(1))==NULL)
        {
            return NULL;
        }
        *FUN_00101209=0;
        return FUN_00101209;
    }
    if((FUN_0010120a=(int *)malloc(FUN_0010120c*sizeof(int)))==NULL)
    {
        free(FUN_00101206);
        free(FUN_00101207);
        return NULL;
    }
    for(FUN_0010120d=0;FUN_0010120d<FUN_0010120c;FUN_0010120d++)
    {
        FUN_0010120a[FUN_0010120d]=-1;
        for(FUN_0010120e=0;FUN_0010120e<10;FUN_0010120e++)
        {
            if(!strcmp(FUN_00101207[FUN_0010120d],FUN_00101211[FUN_0010120e]))
            {
                FUN_0010120a[FUN_0010120d]=FUN_0010120e;
                break;
            }
        }
    }
    for(FUN_0010120f=0;FUN_0010120f<FUN_0010120c-1;FUN_0010120f++)
    {
        for(FUN_00101210=FUN_0010120f+1;FUN_00101210<FUN_0010120c;FUN_00101210++)
        {
            if(FUN_0010120a[FUN_0010120f]>FUN_0010120a[FUN_00101210])
            {
                FUN_0010120e=FUN_0010120a[FUN_0010120f];
                FUN_0010120a[FUN_0010120f]=FUN_0010120a[FUN_00101210];
                FUN_0010120a[FUN_00101210]=FUN_0010120e;
            }
        }
    }
    for(FUN_0010120f=0,FUN_0010120b=0;FUN_0010120f<FUN_0010120c;FUN_0010120f++)
    {
        FUN_0010120b+=strlen(FUN_00101211[FUN_0010120a[FUN_0010120f]]);
        if(FUN_0010120f<FUN_0010120c-1)
        {
            FUN_0010120b++;
        }
    }
    if((FUN_00101209=(char *)malloc(FUN_0010120b+1))==NULL)
    {
        free(FUN_00101206);
        free(FUN_00101207);
        free(FUN_0010120a);
        return NULL;
    }
    *FUN_00101209=0;
    for(FUN_0010120f=0;FUN_0010120f<FUN_0010120c;FUN_0010120f++)
    {
        __strcat_chk(FUN_00101209,FUN_00101211[FUN_0010120a[FUN_0010120f]],FUN_0010120b+1);
        if(FUN_0010120f<FUN_0010120c-1)
        {
            __strcat_chk(FUN_00101209," ",FUN_0010120b+1);
        }
    }
    free(FUN_00101206);
    free(FUN_00101207);
    free(FUN_0010120a);
    return FUN_00101209;
}
