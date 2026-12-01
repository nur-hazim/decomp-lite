static inline int func0(float *out, int *p_sample_idx, int *p_sample_cnt,
                            float *sample_l, float *sample_r)
{
    if (*p_sample_idx == 1) {
        *out = sample_l[0];
        return 1;
    }
    if (*p_sample_idx > *p_sample_cnt) {
        *out = sample_l[0];
        *p_sample_cnt = *p_sample_idx;
        return 0;
    }
    if (*p_sample_idx > 1)
        *out = sample_l[*p_sample_idx - 1];
    else
        *out = sample_l[0];
    sample_l[*p_sample_idx] = *out;
    *p_sample_idx += 1;
    return 1;
}
