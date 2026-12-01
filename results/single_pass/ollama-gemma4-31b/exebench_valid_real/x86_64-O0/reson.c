float update_state(float factor, float *data) {
    float result = (data[0] * factor) + (data[3] * data[1]) - (data[4] * data[2]);
    data[4] = data[3];
    data[3] = result;
    return result;
}
