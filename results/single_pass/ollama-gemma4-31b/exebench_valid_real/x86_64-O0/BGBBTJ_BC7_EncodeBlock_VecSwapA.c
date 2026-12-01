typedef struct {
    long field1;
    int field2;
    int value;
} Data;

void swap_values(Data *a, Data *b) {
    int temp = a->value;
    a->value = b->value;
    b->value = temp;
}
