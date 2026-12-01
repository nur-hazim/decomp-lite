u32 sub_10f9(struct sub_10f9_t args) {
    u32 tmp;
    u32 tmp___0;
    u32 tmp___1;
    u32 tmp___2;
    u32 i;
    u32 result;

    result = 0;
    i = 0;
    while (i < args.length) {
        tmp = args.data[i];
        if (tmp > 10) {
            tmp___0 = tmp % 10;
            if (tmp___0 & 1) {
                tmp___1 = tmp;
                while (tmp___1 >= 10) {
                    tmp___1 = tmp___1 / 10;
                    if (tmp___1 & 1) {
                        result = result + 1;
                    }
                }
            }
        }
        i = i + 1;
    }
    return result;
}
