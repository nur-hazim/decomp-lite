float get_indexed_value(float *data, int multiplier, int offset) {
    int index = (int)data[1];
    int final_index = index * multiplier + offset;
    return data[final_index];
}
