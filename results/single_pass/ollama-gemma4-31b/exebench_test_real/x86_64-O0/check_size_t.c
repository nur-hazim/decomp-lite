void verify_offset(void *start, void *end, char *result) {
    if ((char *)end - (char *)start == 8) {
        *result = 't';
    } else {
        *result = 'f';
    }
}
