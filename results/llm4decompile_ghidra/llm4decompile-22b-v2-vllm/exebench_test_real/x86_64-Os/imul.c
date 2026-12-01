void FUN_0010112c(int32_t *ptr, int32_t *index) {
    int32_t idx = *index;
    ptr[idx - 1] *= ptr[idx];
    *index = idx - 1;
}
