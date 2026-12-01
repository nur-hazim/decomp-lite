void set_indexed_value(float *data, int multiplier, int offset, float value) {
    int index = (int)data[1];
    data[index * multiplier + offset] = value;
}
