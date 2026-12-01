struct s_1120 sub_1120(size_t arg_1)
{
    struct s_1120 result;
    size_t *ptr;
    size_t i;

    result.arg_1 = 0;
    result.arg_2 = 0;
    result.arg_2 = malloc(arg_1 * sizeof(size_t));
    if (result.arg_2 != (void *)0) {
        ptr = result.arg_2;
        for (i = 0; (i < arg_1); i += 1) {
            *ptr = arg_1;
            ptr += 1;
        }
        result.arg_1 = arg_1;
    }
    return result;
}
