struct uint31_pair {
    int low;
    int high;
};

void subtract_uint31_pair(const struct uint31_pair *a, const struct uint31_pair *b, struct uint31_pair *res) {
    int diff0 = a->low - b->low;
    res->low = diff0 & 0x7FFFFFFF;
    int borrow = diff0 >> 31;
    int diff1 = borrow + a->high - b->high;
    res->high = diff1 & 0x7FFFFFFF;
}
