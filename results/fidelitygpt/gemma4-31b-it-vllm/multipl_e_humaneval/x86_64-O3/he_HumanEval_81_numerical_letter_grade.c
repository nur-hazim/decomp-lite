struct Result {
    void **data;
    unsigned long size;
};

struct Result FUN_00101120(long input_array, unsigned long count)
{
    struct Result res;
    double value;
    void *target_ptr;
    unsigned long i;
    double limit1 = DAT_00102028;
    double limit2 = DAT_00102030;
    double limit3 = DAT_00102038;

    if ((count != 0) && (res.data = malloc(count * 8), res.data != NULL)) {
        for (i = 0; i < count; ++i) {
            value = ((double *)input_array)[i];
            target_ptr = &DAT_00102000;

            if (value < limit1) {
                target_ptr = &DAT_00102003;
                if (value <= limit2) {
                    target_ptr = &DAT_00102005;
                    if (value <= limit3) {
                        target_ptr = &DAT_00102008;
                        if (value <= _DAT_00102040) {
                            target_ptr = &DAT_0010200b;
                            if (value <= _DAT_00102048) {
                                target_ptr = &DAT_0010200d;
                                if (value <= _DAT_00102050) {
                                    target_ptr = &DAT_00102010;
                                    if (value <= _DAT_00102058) {
                                        target_ptr = &DAT_00102013;
                                        if (value <= _DAT_00102060) {
                                            target_ptr = &DAT_00102015;
                                            if (value <= _DAT_00102068) {
                                                target_ptr = &DAT_00102018;
                                                if (value <= _DAT_00102070) {
                                                    target_ptr = &DAT_0010201b;
                                                    if (value <= _DAT_00102078) {
                                                        target_ptr = &DAT_0010201d;
                                                        if (value <= 0.0) {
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
            res.data[i] = target_ptr;
        }
        res.size = count;
        return res;
    }

    res.data = NULL;
    res.size = 0;
    return res;
} //fixed
