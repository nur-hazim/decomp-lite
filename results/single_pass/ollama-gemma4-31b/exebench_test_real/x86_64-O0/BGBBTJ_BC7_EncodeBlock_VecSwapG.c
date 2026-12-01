struct Item {
    int id;
    int value;
};

void swap_values(struct Item *a, struct Item *b) {
    int temp = a->value;
    a->value = b->value;
    b->value = temp;
}
