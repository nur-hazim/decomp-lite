size_t sub_10f9(size_t *argl, size_t arglen)
{
    size_t i, sum = 0;
    for(i = 0; i < arglen; i++) {
        double d = argl[i];
        if(d >= 0 && d == (size_t)d) {
            size_t n = (size_t)d;
            if(n % 2)
                sum += n * n;
        }
    }
    return sum;
}
