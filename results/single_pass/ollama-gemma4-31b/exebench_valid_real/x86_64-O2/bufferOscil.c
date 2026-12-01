float get_wrapped_value(float base, float *val, float *array, int limit) {
    float v = *val;
    float lim_f = (float)limit;

    if (v > lim_f) {
        while (v > lim_f) {
            v -= lim_f;
        }
        *val = v;
    }

    if (v < 0.0f) {
        while (v < 0.0f) {
            v += lim_f;
        }
        *val = v;
    }

    int index = (int)v;
    *val = base + v;
    return array[index];
}
