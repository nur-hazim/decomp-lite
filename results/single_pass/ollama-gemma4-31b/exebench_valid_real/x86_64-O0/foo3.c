struct Data {
    int field0;
    int field1;
    int field2;
    int value_a;
    int value_b;
};

void update_data(struct Data *data) {
    data->value_a += 10;
    data->value_b *= 12;
}
