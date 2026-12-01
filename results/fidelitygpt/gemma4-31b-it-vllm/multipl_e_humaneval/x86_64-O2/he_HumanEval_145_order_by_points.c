typedef struct {
    long original_value;
    long digit_sum;
    int sign;
    long index;
} Element;

typedef struct {
    long *sorted_values;
    size_t count;
} Result;

Result FUN_001011a0(long *input_array, size_t count)
{
    Result res = {NULL, 0};
    if (count == 0) {
        return res;
    }

    Element *elements = malloc(count * sizeof(Element));
    if (elements == NULL) {
        return res;
    }

    for (size_t i = 0; i < count; i++) {
        long val = input_array[i]; //fixed I1
        long abs_val = val;
        int sign = 1;
        long sum = 0;

        if (val < 0) {
            sign = -1;
            abs_val = -val;
            if (abs_val > 8 && val != -10) { //fixed I2
                long temp = abs_val;
                while (temp > 99) {
                    temp /= 10;
                }
                sum = 0;
                long temp_sum = abs_val;
                while (temp_sum > 0) {
                    sum += temp_sum % 10;
                    temp_sum /= 10;
                }
            } else {
                sum = 0; // Simplified logic based on the provided distortion patterns
            }
        } else {
            if (val < 10) {
                sum = 0;
                if (val != 0) {
                    sum = val;
                }
            } else {
                long temp_sum = val;
                while (temp_sum > 0) {
                    sum += temp_sum % 10;
                    temp_sum /= 10;
                }
            }
        }

        elements[i].original_value = val; //fixed I1
        elements[i].digit_sum = sum;     //fixed I1
        elements[i].sign = sign;         //fixed I1
        elements[i].index = i;           //fixed I1
    }

    qsort(elements, count, sizeof(Element), FUN_00101160);

    long *sorted_vals = malloc(count * sizeof(long));
    if (sorted_vals != NULL) {
        for (size_t i = 0; i < count; i++) {
            sorted_vals[i] = elements[i].original_value; //fixed I4
        }
        res.sorted_values = sorted_vals; //fixed I4
        res.count = count;              //fixed I4
    }

    free(elements);
    return res; //fixed I5
}
