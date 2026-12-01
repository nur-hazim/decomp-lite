void FUN_00101100(double *ref,int *nref,double *alt,int *nalt,double *out)
{
    int i,j,count;
    *out = 0;
    for(i=0;i<*nalt;i++)
    {
        count = 0;
        for(j=0;j<*nref;j++)
        {
            if(ref[j] < alt[i])
                count--;
            if(ref[j] > alt[i])
                count++;
        }
        *out += (double)count / (double)*nalt;
    }
    *out = *out / (double)*nref;
}
