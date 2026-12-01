void update_state(float *data, float value) {
    float result = (value * data[0]) + (data[1] * data[3]) - (data[2] * data[4]);
    data[4] = result;
}
