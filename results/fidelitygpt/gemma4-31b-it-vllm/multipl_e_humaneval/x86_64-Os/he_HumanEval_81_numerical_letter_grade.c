struct Result {
    void *ptr;
    long size;
};

struct Result FUN_00101119(double *input_array, long array_size)
{
    void *output_buffer;
    long i;
    char *category_label;

    output_buffer = NULL;
    if (array_size != 0) {
        output_buffer = malloc(array_size * 8);
        if (output_buffer != NULL) {
            for (i = 0; i < array_size; i++) {
                double value = input_array[i]; //fixed I1
                
                if (value < DAT_00102028) {
                    category_label = &DAT_00102000;
                } else if (value <= DAT_00102030) {
                    category_label = &DAT_00102003;
                } else if (value <= DAT_00102038) {
                    category_label = &DAT_00102005;
                } else if (value <= DAT_00102040) {
                    category_label = &DAT_00102008;
                } else if (value <= _DAT_00102048) {
                    category_label = &DAT_0010200b;
                } else if (value <= _DAT_00102050) {
                    category_label = &DAT_0010200d;
                } else if (value <= _DAT_00102058) {
                    category_label = &DAT_00102010;
                } else if (value <= _DAT_00102060) {
                    category_label = &DAT_00102013;
                } else if (value <= _DAT_00102068) {
                    category_label = &DAT_00102015;
                } else if (value <= _DAT_00102070) {
                    category_label = &DAT_00102018;
                } else if (value <= _DAT_00102078) {
                    category_label = &DAT_0010201b;
                } else {
                    category_label = &DAT_0010201d;
                }

                if (value <= 0.0) {
                    category_label = &DAT_00102020;
                }
                
                ((void **)output_buffer)[i] = category_label; //fixed I1
            }
        }
    }

    struct Result res;
    res.ptr = output_buffer; //fixed I1
    res.size = array_size; //fixed I1
    return res; //fixed I5
} //fixed I3, I4
