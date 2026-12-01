size_t sub_1119(size_t *argl, size_t arglen)
{
    size_t i, sum;
    double tmp;

    sum = 0;
    for(i = 0; i < arglen; i++) {
        tmp = ceil(argl[i]);
        sum += tmp * tmp;
    }
    return sum;
}
