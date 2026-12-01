int func0(float f, struct S *s) {
    s->f = f;
    if (f < 0)
        s->i = 0;
    else
        s->i = 0x7fffffff;
    if (f == 0x7fffffff)
        s->i = 0x40000000;
    if (f == 0x80000000)
        s->i = 0x80000000;
    return 0;
}
