typedef struct {
    int type;
    union {
        long i_val;
        double d_val;
        char *s_val;
    } data;
    undefined8 extra1;
    undefined8 extra2;
} Variant;

Variant* FUN_001011b9(Variant **out_variant)
{
    long stack_canary;
    double val1;
    double val2;
    size_t len;
    char *tmp_buf;
    char *ptr;
    
    // Local stack variables representing two Variant structures
    Variant var1; 
    Variant var2;

    stack_canary = *(long *)(in_FS_OFFSET + 0x28);

    // Process first variant to get numeric value
    if (var1.type == 2) {
        val1 = (double)var1.data.i_val;
    }
    else if (var1.type == 3) {
        val1 = var1.data.d_val;
    }
    else if (var1.type == 4 && var1.data.s_val != (char *)0x0) {
        len = strlen(var1.data.s_val);
        tmp_buf = malloc(len + 1);
        if (tmp_buf == (char *)0x0) {
            val1 = 0.0;
        }
        else {
            memcpy(tmp_buf, var1.data.s_val, len + 1);
            for (ptr = tmp_buf; ptr < tmp_buf + len; ptr++) {
                if (*ptr == ',') {
                    *ptr = '.';
                }
            }
            val1 = strtod(tmp_buf, (char **)0x0);
            free(tmp_buf);
        }
    }
    else {
        val1 = 0.0;
    }

    // Process second variant to get numeric value
    if (var2.type == 2) {
        val2 = (double)var2.data.i_val;
    }
    else if (var2.type == 3) {
        val2 = var2.data.d_val;
    }
    else if (var2.type == 4 && var2.data.s_val != (char *)0x0) {
        len = strlen(var2.data.s_val);
        tmp_buf = malloc(len + 1);
        if (tmp_buf == (char *)0x0) {
            val2 = 0.0;
        }
        else {
            memcpy(tmp_buf, var2.data.s_val, len + 1);
            for (ptr = tmp_buf; ptr < tmp_buf + len; ptr++) {
                if (*ptr == ',') {
                    *ptr = '.';
                }
            }
            val2 = strtod(tmp_buf, (char **)0x0);
            free(tmp_buf);
        }
    }
    else {
        val2 = 0.0;
    }

    // Compare and assign result to output pointer
    if (val2 < val1) {
        *out_variant = &var1; //fixed
    }
    else if (val2 == val1) {
        *out_variant = NULL; //fixed
    }
    else {
        *out_variant = &var2; //fixed
    }

    if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
        __stack_chk_fail(); //fixed
    }
    return out_variant; //fixed
}
