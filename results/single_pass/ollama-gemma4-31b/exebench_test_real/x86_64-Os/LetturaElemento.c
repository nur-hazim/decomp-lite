float get_indexed_value(float *data, int multiplier, int offset) {
    int base_index = (int)data[1];
    int final_index = base_index * multiplier + offset;
    return data[final_index];
}
