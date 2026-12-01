void set_indexed_value(float *data, int multiplier, int offset, float value) {
    int base_index = (int)data[1];
    int target_index = base_index * multiplier + offset;
    data[target_index] = value;
}
