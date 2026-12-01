struct posval
find_min(long *array, size_t length)
{
    size_t i;
    struct posval min;
    min.pos = 0;
    min.val = 0;
    min.flag = 0;
    for (i = 0; i < length; i++) {
        if (array[i] % 2 == 0) {
            min.flag = 1;
            if (array[i] < min.val) {
                min.val = array[i];
                min.pos = i;
            }
        }
    }
    if (min.flag == 0) {
        return min;
    }
    struct posval *min_ptr;
    min_ptr = malloc(sizeof(struct posval));
    if (min_ptr == NULL) {
        min.flag = 0;
        return min;
    }
    min_ptr->val = min.val;
    min_ptr->pos = min.pos;
    min_ptr->flag = 2;
    return *min_ptr;
}
