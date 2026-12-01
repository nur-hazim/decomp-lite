static size_t func0(const double* samples, size_t count,
                                    double* normalized) {
  if (count == 0) return 0;
  double min = samples[0], max = samples[0];
  size_t i;
  for (i = 1; i < count; ++i) {
    if (samples[i] < min) min = samples[i];
    if (samples[i] > max) max = samples[i];
  }
  const double range = max - min;
  if (range == 0.0) return 0;
  for (i = 0; i < count; ++i) {
    normalized[i] = range == 0.0? 0.0 : (samples[i] - min) / range;
  }
  return count;
}
