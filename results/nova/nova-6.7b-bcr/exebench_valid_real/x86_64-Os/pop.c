static int func0(const char *const table, int *index) {
    int i;

    if ((*index < 0) || (*index > 99)) {
        return (255);
    }

    i = *index;
    (*index)++;

    return (table[i]);
}
