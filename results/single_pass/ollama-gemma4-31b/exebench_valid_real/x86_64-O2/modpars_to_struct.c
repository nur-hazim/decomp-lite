int update_cache(float *out_val, int *current_idx_ptr, int *max_idx_ptr, float *default_val_ptr, float *cache) {
    int idx = *current_idx_ptr;

    if (idx == 1) {
        *out_val = *default_val_ptr;
        return 1;
    }

    if (idx > *max_idx_ptr) {
        float val = *default_val_ptr;
        *out_val = val;
        *max_idx_ptr = idx;
        cache[idx - 2] = val;
        return 1;
    }

    if (idx > 1) {
        *out_val = cache[idx - 2];
    }

    return 0;
}
