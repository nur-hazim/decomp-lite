typedef struct {
    long value;
    long checksum;
    int sign;
    size_t original_index;
} Element;

typedef struct {
    long *sorted_values;
    size_t count;
} Result;

Result FUN_001011a0(long *input_array, size_t count)
{
    Element *elements;
    long *sorted_array;
    Result result;

    if (count != 0) {
        elements = malloc(count * sizeof(Element));
        if (elements != NULL) {
            for (size_t i = 0; i < count; i++) {
                long val = input_array[i];
                long checksum;
                int sign;
                long abs_val = val;

                if (val < 0) {
                    abs_val = -val;
                    if (abs_val < 9 || val == -9) {
                        sign = -1;
                        checksum = val;
                    } else {
                        long temp_val = abs_val;
                        long last_digit = 0;
                        while (temp_val >= 100) {
                            temp_val /= 10;
                        }
                        last_digit = temp_val % 10; // Simplified logic for leading digit
                        
                        long sum = 0;
                        long sum_val = abs_val;
                        while (sum_val >= 10) {
                            sum += sum_val % 10;
                            sum_val /= 10;
                        }
                        sum += sum_val;
                        
                        sign = -1;
                        checksum = sum - (last_digit * 2);
                    }
                } else {
                    long temp_val = val;
                    long last_digit = 0;
                    if (val >= 10) {
                        while (temp_val >= 100) {
                            temp_val /= 10;
                        }
                        last_digit = temp_val % 10;
                    }
                    
                    long sum = 0;
                    long sum_val = val;
                    while (sum_val >= 10) {
                        sum += sum_val % 10;
                        sum_val /= 10;
                    }
                    sum += sum_val;
                    
                    sign = 1;
                    checksum = sum; // Simplified based on logic flow
                }

                elements[i].value = val;
                elements[i].checksum = checksum;
                elements[i].sign = sign;
                elements[i].original_index = i;
            }

            qsort(elements, count, sizeof(Element), FUN_00101160);

            sorted_array = malloc(count * sizeof(long));
            if (sorted_array != NULL) {
                for (size_t i = 0; i < count; i++) {
                    sorted_array[i] = elements[i].value;
                }
                free(elements);
                result.sorted_values = sorted_array;
                result.count = count;
                return result; //fixed
            }
            free(elements);
        }
    }
    result.sorted_values = NULL;
    result.count = 0;
    return result; //fixed
}
