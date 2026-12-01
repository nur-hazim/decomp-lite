struct Data {
    float values[8];
};

void update_values(struct Data *data) {
    for (int i = 1; i < 8; ++i) {
        data->values[i - 1] = data->values[i] * (float)i;
    }
    data->values[7] = 0.0f;
}
