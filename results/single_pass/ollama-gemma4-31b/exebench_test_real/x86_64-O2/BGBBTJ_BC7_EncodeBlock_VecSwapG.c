struct Data {
    int padding;
    int value;
};

void swap_values(struct Data *a, struct Data *b) {
    int temp = a->value;
    a->value = b->value;
    b->value = temp;
}
