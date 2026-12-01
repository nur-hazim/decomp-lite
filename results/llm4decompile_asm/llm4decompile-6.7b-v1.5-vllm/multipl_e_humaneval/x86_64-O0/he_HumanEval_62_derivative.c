struct pair_1115 sub_1119(struct array_array_1105 param1) {
    size_t tmp0;
    size_t tmp1;
    size_t tmp2;
    size_t tmp3;
    size_t tmp4;
    size_t tmp5;
    struct array_array_number_t tmp6;
    struct array_array_number_t tmp7;
    struct pair_1115 tmp8;
    tmp0 = param1.dummy;
    if (tmp0 < 2) {
        tmp1 = 0;
        tmp2 = 0;
        tmp8 = make_pair_1115(tmp1, tmp2);
        return tmp8;
    } else {
        tmp3 = (tmp0 - 1) * 8;
        tmp4 = heap_alloc(tmp3);
        if (tmp4 == 0) {
            tmp1 = 0;
            tmp2 = 0;
            tmp8 = make_pair_1115(tmp1, tmp2);
            return tmp8;
        } else {
            tmp5 = 1;
            while (tmp5 < tmp0) {
                tmp6 = param1.data[tmp5];
                tmp7 = make_array_array_number_t(tmp6);
                tmp7.data[tmp5 - 1] = (tmp5 * param1.data[tmp5]);
                tmp5 = (tmp5 + 1);
            }
            tmp1 = tmp4;
            tmp2 = (tmp0 - 1);
            tmp8 = make_pair_1115(tmp1, tmp2);
            return tmp8;
        }
    }
}
