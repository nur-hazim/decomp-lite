vector sub_1119(vector x, vector y)
{
    vector z;
    z.size = x.size;
    z.v = (long *)malloc(z.size * sizeof(long));
    if (z.v == NULL) {
        return z;
    }
    for (size_t i = 0; i < z.size; i++) {
        z.v[i] = (x.v[i] - y.v[i]) > 0 ? (x.v[i] - y.v[i]) : -(x.v[i] - y.v[i]);
    }
    return z;
}
