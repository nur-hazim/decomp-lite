struct Data {
    int padding[3];
    int value1;
    int value2;
};

void update_data(struct Data *data) {
    data->value1 += 10;
    data->value2 *= 12;
}
