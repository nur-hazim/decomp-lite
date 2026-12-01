struct sub_1119_t sub_1119(struct sub_1119_t x, struct sub_1119_t y) {
    struct sub_1119_t z;
    z.a = x.a + y.a;
    z.b = x.b + y.b;
    if (z.b > x.b) {
        z.a++;
        z.b -= x.b;
    }
    return z;
}
