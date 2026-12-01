ull sub_1119(ull a) {
    ull i, sum = 0;
    for (i = 0; i < a.x; i++) {
        ull t = ceil(a.v[i]);
        sum += t * t;
    }
    return sum;
}
