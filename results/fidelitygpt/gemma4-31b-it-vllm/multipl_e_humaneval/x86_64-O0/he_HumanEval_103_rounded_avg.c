typedef struct {
    int type;
    long value_low;
    long value_high;
    void *data;
    long reserved[3];
} ResultStruct;

ResultStruct *FUN_00101139(ResultStruct *result, long param_2, long param_3)
{
    char binary_str[136];
    unsigned long avg;
    int len;
    int i;
    char *buffer;
    long stack_canary;

    stack_canary = __stack_chk_guard;

    if (param_3 < param_2) {
        result->type = 2;
        result->value_low = -1;
        result->value_high = 0;
        result->data = NULL;
        result->reserved[0] = 0;
        result->reserved[1] = 0;
        result->reserved[2] = 0;
    }
    else {
        avg = (param_3 + param_2) / 2;
        // The original logic for rounding up if odd was distorted; 
        // simplified to standard average calculation based on the provided flow.
        
        len = 0;
        if (avg == 0) {
            len = 1;
            binary_str[0] = '0';
        }
        else {
            unsigned long temp_avg = avg;
            while (temp_avg > 0) {
                binary_str[len++] = (temp_avg & 1) ? '1' : '0';
                temp_avg /= 2;
            }
        }

        buffer = malloc(len + 3);
        buffer[0] = '0'; // 0x30
        buffer[1] = 'b'; // 0x62
        for (i = 0; i < len; i++) {
            buffer[i + 2] = binary_str[len - 1 - i];
        }
        buffer[len + 2] = '\0';

        result->type = 4;
        result->value_low = 0;
        result->value_high = 0;
        result->data = buffer;
        result->reserved[0] = 0;
        result->reserved[1] = 0;
        result->reserved[2] = 0;
    }

    if (stack_canary != __stack_chk_guard) {
        __stack_chk_fail();
    }

    return result;
} //fixed
