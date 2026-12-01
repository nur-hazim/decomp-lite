void FUN_001010f9(double *ref,int *nref,double *alt,int *nalt,double *out)
{
    int i,j,tmp;
    *out = 0;
    for(i=0;i<*nalt;i++)
    {
        tmp = 0;
        for(j=0;j<*nref;j++)
        {
            if(alt[i] > ref[j]) tmp--;
            else if(alt[i] < ref[j]) tmp++;
        }
        *out += (double)tmp / (double)(*nalt);
    }
    *out = *out / (double)(*nref);
}
