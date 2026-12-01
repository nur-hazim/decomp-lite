void update_array_element(float *data, int multiplier, int offset, float value) {
    int index = (int)data[1] * multiplier + offset;
    data[index] = value;
}
