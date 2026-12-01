struct Data {
    char padding[52];
    int value;
};

int set_data_value(struct Data *data, int value) {
    data->value = value;
    return 0;
}
