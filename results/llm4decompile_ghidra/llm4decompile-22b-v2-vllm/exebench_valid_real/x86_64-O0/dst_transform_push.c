double FUN_001010f9(double *lvar,double **parr,int *nparr) {







    if (*nparr<16) {
       parr[(*nparr)++] = lvar;
    }
    return *lvar;
}
