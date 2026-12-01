typedef struct {
    void *ptr;
    unsigned long size;
} Result;

Result FUN_00101119(double *input_array, unsigned long count)
{
    void *output_array;
    unsigned long i;

    if (count == 0) {
        output_array = NULL;
    }
    else {
        output_array = malloc(count * sizeof(void *));
        if (output_array != NULL) {
            void **out_ptr = (void **)output_array;
            for (i = 0; i < count; i++) {
                double val = input_array[i];
                if (val < _DAT_00102028) {
                    if (val <= _DAT_00102030) {
                        if (val <= _DAT_00102038) {
                            if (val <= _DAT_00102040) {
                                if (val <= _DAT_00102048) {
                                    if (val <= _DAT_00102050) {
                                        if (val <= _DAT_00102058) {
                                            if (val <= _DAT_00102060) {
                                                if (val <= _DAT_00102068) {
                                                    if (val <= DAT_00102070) {
                                                        if (val <= _DAT_00102078) {
                                                            if (val <= 0.0) {
                                                                out_ptr[i] = &DAT_00102020;
                                                            }
                                                            else {
                                                                out_ptr[i] = &DAT_0010201d;
                                                            }
                                                        }
                                                        else {
                                                            out_ptr[i] = &DAT_0010201b;
                                                        }
                                                    }
                                                    else {
                                                        out_ptr[i] = &DAT_00102018;
                                                    }
                                                }
                                                else {
                                                    out_ptr[i] = &DAT_00102015;
                                                }
                                            }
                                            else {
                                                out_ptr[i] = &DAT_00102013;
                                            }
                                        }
                                        else {
                                            out_ptr[i] = &DAT_00102010;
                                        }
                                    }
                                    else {
                                        out_ptr[i] = &DAT_0010200d;
                                    }
                                }
                                else {
                                    out_ptr[i] = &DAT_0010200b;
                                }
                            }
                            else {
                                out_ptr[i] = &DAT_00102008;
                            }
                        }
                        else {
                            out_ptr[i] = &DAT_00102005;
                        }
                    }
                    else {
                        out_ptr[i] = &DAT_00102003;
                    }
                }
                else {
                    out_ptr[i] = &DAT_00102000;
                }
            }
        }
    }

    Result res;
    res.ptr = output_array;
    res.size = count;
    return res;
} //fixed
