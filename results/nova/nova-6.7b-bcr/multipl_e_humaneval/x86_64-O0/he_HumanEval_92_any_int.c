int func0(struct triangle t) {
    if (t.a == 2 || t.b == 2 || t.c == 2)
        return 0;
    long long int a = t.a, b = t.b, c = t.c;
    if (a + b == c || a + c == b || b + c == a)
        return 1;
    return 0;
}
