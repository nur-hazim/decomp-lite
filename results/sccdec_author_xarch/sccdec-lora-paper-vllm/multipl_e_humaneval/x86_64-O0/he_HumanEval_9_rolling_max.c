uchar_t_1_t sub_1119(uchar_t_1_t *arr, size_t arr_size) {
    uchar_t_1_t *arr_new;
    uchar_t_1_t min;
    size_t i;
    if (arr_size == 0) {
        uchar_t_1_t arr_new_size = 0;
        return (uchar_t_1_t)arr_new_size;
    }
    arr_new = (uchar_t_1_t *)malloc(arr_size * sizeof(uchar_t_1_t));
    if (arr_new == NULL) {
        uchar_t_1_t arr_new_size = 0;
        return (uchar_t_1_t)arr_new_size;
    }
    min = arr[0];
    for (i = 0; i < arr_size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
        arr_new[i] = min;
    }
    uchar_t_1_t arr_new_size = arr_size;
    return (uchar_t_1_t)arr_new_size;
}
