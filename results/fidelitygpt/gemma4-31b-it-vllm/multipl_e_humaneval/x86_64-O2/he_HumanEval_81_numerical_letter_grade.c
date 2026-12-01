struct Result {
    void **pointers;
    ulong count;
};

struct Result FUN_00101120(double *input_array, ulong count)
{
    struct Result res;
    double val;
    void *target_ptr;
    ulong i;

    if ((count != 0) && (res.pointers = malloc(count * 8)) != NULL) {
        for (i = 0; i < count; i++) {
            val = input_array[i];
            target_ptr = &DAT_00102000;

            if (val < DAT_00102028) {
                target_ptr = &DAT_00102003;
                if (val <= DAT_00102030) {
                    target_ptr = &DAT_00102005;
                    if (val <= DAT_00102038) {
                        target_ptr = &DAT_00102008;
                        if (val <= _DAT_00102040) {
                            target_ptr = &DAT_0010200b;
                            if (val <= _DAT_00102048) {
                                target_ptr = &DAT_0010200d;
                                if (val <= _DAT_00102050) {
                                    target_ptr = &DAT_00102010;
                                    if (val <= _DAT_00102058) {
                                        target_ptr = &DAT_00102013;
                                        if (val <= _DAT_00102060) {
                                            target_ptr = &DAT_00102015;
                                            if (val <= _DAT_00102068) {
                                                target_ptr = &DAT_00102018;
                                                if (val <= _DAT_00102070) {
                                                    target_ptr = &DAT_0010201b;
                                                    if (val <= _DAT_00102078) {
                                                        target_ptr = &DAT_0010201d;
                                                        if (val <= 0.0) {
                                                            target_ptr = &DAT_00102020;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            res.pointers[i] = target_ptr;
        }
        res.count = count;
        return res;
    }

    res.pointers = NULL;
    res.count = count;
    return res;
} //fixed
