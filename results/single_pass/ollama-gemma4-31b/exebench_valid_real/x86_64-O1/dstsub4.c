extern float g_cos_val;
extern float g_sin_val;
extern float g_scale_factor;

void apply_transformation(int index, float *data) {
    int idx = index >> 1;

    if (idx == 2) {
        float x = data[1];
        float z = data[3];
        
        data[3] = z * g_cos_val + x * g_sin_val;
        data[1] = z * g_sin_val - x * g_cos_val;
    }

    data[idx] *= g_scale_factor;
}
