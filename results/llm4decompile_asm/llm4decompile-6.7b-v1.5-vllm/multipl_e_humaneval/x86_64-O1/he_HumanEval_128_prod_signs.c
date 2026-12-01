struct complex sub_10f9(struct complex *pInput, long pCount)
{
    struct complex sum;
    long i;
    sum.re = 0;
    sum.im = 1;
    for (i = 0; i < pCount; i++)
    {
        sum.re += pInput[i].re > 0 ? pInput[i].re : -pInput[i].re;
        sum.im *= pInput[i].re > 0 ? 1 : -1;
    }
    sum.re *= sum.im;
    sum.im = 2;
    sum.re2 = 0;
    sum.im2 = 0;
    sum.re3 = 0;
    sum.im3 = 0;
    sum.re4 = 0;
    sum.im4 = 0;
    return sum;
}
