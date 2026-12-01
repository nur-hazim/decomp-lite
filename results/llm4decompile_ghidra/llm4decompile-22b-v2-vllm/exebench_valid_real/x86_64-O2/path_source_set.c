void FUN_00101160(uint32_t *ptr, uint32_t new_val) {
    uint32_t old_val = *ptr;
    *ptr = (old_val & ~0xe) | (new_val & 0xe);
}
