static int func0(const int64_t *samples_durations,
                                  size_t nb_samples)
{
    if (nb_samples == 0)
        return 1;
    int64_t sum = 0;
    for (size_t i = 0; i < nb_samples; i++) {
        if (sum < 0 || samples_durations[i] < 0 ||
            (sum += samples_durations[i]) < 0)
            return 1;
    }
    return 0;
}
