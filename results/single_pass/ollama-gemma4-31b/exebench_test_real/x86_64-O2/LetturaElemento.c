float get_table_value(float *table, int row, int col) {
    int stride = (int)table[1];
    int index = stride * row + col;
    return table[index];
}
