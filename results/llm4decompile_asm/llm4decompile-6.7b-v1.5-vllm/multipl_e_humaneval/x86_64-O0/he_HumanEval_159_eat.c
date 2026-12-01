struct sub_1119_t sub_1119(struct sub_1119_t arg1, struct sub_1119_t arg2) {
    struct sub_1119_t ret;
    ret.x = arg1.x + arg2.x;
    ret.y = arg1.y - arg2.x;
    ret.z = 2;
    struct sub_1119_t* ret_ptr = malloc(sizeof(struct sub_1119_t));
    if (ret_ptr) {
        *ret_ptr = ret;
    }
    return ret;
}
