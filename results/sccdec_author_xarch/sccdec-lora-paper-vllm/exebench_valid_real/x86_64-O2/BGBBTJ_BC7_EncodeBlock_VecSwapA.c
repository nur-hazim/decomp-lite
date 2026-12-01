 void swap_human(struct human *a, struct human *b) {
    struct human tmp = *a;
    *a = *b;
    *b = tmp;
}
