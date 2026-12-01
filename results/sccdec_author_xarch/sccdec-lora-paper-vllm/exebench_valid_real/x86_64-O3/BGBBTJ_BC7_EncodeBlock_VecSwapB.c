 void swap(struct human *a, struct human *b) {
    struct human temp = *a;
    *a = *b;
    *b = temp;
}
