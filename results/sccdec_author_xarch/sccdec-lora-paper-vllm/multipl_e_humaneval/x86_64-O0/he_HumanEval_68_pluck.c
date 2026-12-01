 struct Assistant sub_1119(struct Assistant x) {
    if (x.count == 0) {
        struct Assistant result = {0, 0};
        return result;
    } else {
        bool found = false;
        long min = 0;
        long min_index = 0;
        for (long i = 0; i < x.count; i++) {
            long v = x.data[i];
            if (v % 2 == 0) {
                if (!found || v < min) {
                    min = v;
                    min_index = i;
                    found = true;
                }
            }
        }
        if (!found) {
            struct Assistant result = {0, 0};
            return result;
        } else {
            long* data = malloc(2 * sizeof(long));
            if (data == NULL) {
                struct Assistant result = {0, 0};
                return result;
            } else {
                data[0] = min;
                data[1] = min_index;
                struct Assistant result = {data, 2};
                return result;
            }
        }
    }
}
