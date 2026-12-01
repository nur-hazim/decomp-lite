struct Item {
    char padding[12];
    int value;
};

void swap_item_values(struct Item *a, struct Item *b) {
    int temp = a->value;
    a->value = b->value;
    b->value = temp;
}
