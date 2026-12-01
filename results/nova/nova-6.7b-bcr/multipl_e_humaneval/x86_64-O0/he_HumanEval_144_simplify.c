static int func0(uint64_t (*op)(uint64_t, uint64_t), const char *op_name) {
    char s[50];
    uint64_t a = parse(s);
    uint64_t b = parse(s + 1);
    uint64_t c = parse(s);
    uint64_t d = parse(s + 1);
    uint64_t e = op(a, b);
    uint64_t f = op(c, d);
    return e % f == 0;
}
