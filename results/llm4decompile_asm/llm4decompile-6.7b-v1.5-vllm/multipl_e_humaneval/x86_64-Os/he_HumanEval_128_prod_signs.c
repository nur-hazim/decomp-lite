struct pair sub_10f9(struct pair x, struct pair y) {
    struct pair z;
    z.sign = 2;
    z.num = 0;
    z.den = 0;
    for (size_t i = 0; i < x.den; i++) {
        z.num += (x.sign > 0 ? x.num[i] : -x.num[i]);
        z.den += (y.sign > 0 ? y.num[i] : -y.num[i]);
        z.sign *= (x.sign > 0 ? y.sign : -y.sign);
    }
    return z;
}
