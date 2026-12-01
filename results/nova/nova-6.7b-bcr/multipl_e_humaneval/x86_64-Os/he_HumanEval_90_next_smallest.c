int8_t func0(int16_t *out, int16_t *in, size_t frames)
{
    int16_t prev_sample = 0;
    int16_t prev_prev_sample = 0;
    int8_t  state = 0;
    size_t i;

    for (i = 0; i < frames; i++) {
        if (state == 0) {
            if (in[i] > prev_sample) {
                state = 1;
            } else if (in[i] < prev_sample) {
                state = -1;
            }
        } else if (state == 1) {
            if (in[i] < prev_sample) {
                state = 0;
            }
        } else {
            if (in[i] > prev_sample) {
                state = 0;
            }
        }

        prev_prev_sample = prev_sample;
        prev_sample = in[i];
    }

    int8_t ret[2] = { -state, -state };
    memcpy(out, ret, sizeof(ret));
    return state;
}
