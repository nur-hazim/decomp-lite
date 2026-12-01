void set_scaled_value(float *data, int multiplier, int offset, float value) {
    int scale = (int)data[1];
    data[offset + scale * multiplier] = value;
}
