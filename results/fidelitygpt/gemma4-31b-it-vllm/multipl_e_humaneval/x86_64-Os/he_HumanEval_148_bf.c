typedef struct {
    void *ptr;
    long size;
} Result;

Result FUN_00101159(char *param_1, char *param_2)
{
    char *string_table[16];
    int index_1 = -1;
    int index_2 = -1;
    int i;
    Result res;
    long stack_canary;

    stack_canary = __stack_chk_guard;
    
    // Restore string table from data section
    for (i = 0; i < 16; i++) {
        string_table[i] = (char *)DAT_00104040[i];
    }

    // Find indices of param_1 and param_2 in the table
    for (i = 0; i < 8; i++) {
        if (strcmp(param_1, string_table[i]) == 0) {
            index_1 = i;
        }
        if (strcmp(param_2, string_table[i]) == 0) {
            index_2 = i;
        }
    }

    res.ptr = NULL;
    res.size = 0;

    if (index_1 != -1 && index_2 != -1) {
        int start = (index_1 < index_2) ? index_1 : index_2;
        int end = (index_1 > index_2) ? index_1 : index_2;
        int count = end - start - 1;

        if (count > 0) {
            char **subset = malloc(count * sizeof(char *));
            if (subset != NULL) {
                for (int j = 0; j < count; j++) {
                    subset[j] = string_table[start + 1 + j];
                }
                res.ptr = subset;
                res.size = (long)count;
            }
        }
    }

    if (stack_canary != __stack_chk_guard) {
        __stack_chk_fail();
    }

    return res; //fixed
}
