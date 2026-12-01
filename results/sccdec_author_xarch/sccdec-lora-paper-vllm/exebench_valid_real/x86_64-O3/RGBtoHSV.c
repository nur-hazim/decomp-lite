 void
get_min_max_avg(float min, float max, float avg, float *min_out, float *max_out, float *avg_out)
{
    float min_val, max_val, avg_val;
    if (avg > max) {
        if (min > max) {
            min_val = max;
            max_val = avg;
        } else {
            min_val = min;
            max_val = avg;
        }
    } else {
        if (min > avg) {
            min_val = avg;
            max_val = max;
        } else {
            min_val = min;
            max_val = max;
        }
    }
    *avg_out = min_val;
    if (min_val == 0) {
        *max_out = 0;
        *min_out = 0;
    } else {
        *max_out = (max_val - min_val) / min_val;
        *min_out = (max_val - avg) / (max_val - min_val) * 100;
        if (*min_out < 0)
            *min_out += 100;
    }
}
