struct_1115 sub_1119(struct_1115 * p0, size_t p1, size_t p2) {
    size_t l2 = 0;
    for (size_t l3 = 0; l3 < p1; ++l3) {
        struct_1113 l4 = (*(p0 + l3));
        for (size_t l3_0 = 0; l3_0 < l4.length; ++l3_0) {
            if ((*(l4.value + l3_0)) == p2) {
                ++l2;
            }
        }
    }
    struct_1115 l0;
    l0.value = NULL;
    l0.length = 0;
    if (l2 != 0) {
        l0.value = (size_t*)malloc(l2 * sizeof(size_t));
    }
    size_t l5 = 0;
    for (size_t l3 = 0; l3 < p1; ++l3) {
        struct_1113 l4 = (*(p0 + l3));
        for (size_t l3_0 = (l4.length - 1); (signed)(l3_0) + (0) >= 0; --l3_0) {
            if ((*(l4.value + l3_0)) == p2) {
                (*(l0.value + l5)).x = l3;
                (*(l0.value + l5)).y = l3_0;
                ++l5;
            }
        }
    }
    l0.length = l2;
    return l0;
}
