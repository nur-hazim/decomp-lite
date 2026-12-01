struct Fraction func0(struct Fraction f) {
    struct Fraction result = {.num = 0,.denom = 1};
    for (size_t i = 0; i < f.denom; i++) {
        result.num += f.num[i];
        result.denom *= f.num[i];
    }
    return result;
}
