void _smooth_velocity(float *data, int n, int w, float alpha) {
  int i, j, k;
  float vx, vy, vz;
  if (w % 2 == 0) w--;
  for (i = w / 2; i < n - w / 2; i++) {
    vx = 0.0;
    vy = 0.0;
    vz = 0.0;
    for (k = -w / 2; k < w / 2; k++) {
      vx += data[(i + k) * 64 + 27] * alpha;
      vy += data[(i + k) * 64 + 28] * alpha;
      vz += data[(i + k) * 64 + 29] * alpha;
    }
    vx /= w;
    vy /= w;
    vz /= w;
    data[i * 64 + 27] = data[i * 64 + 27] * (1.0 - alpha) + vx;
    data[i * 64 + 28] = data[i * 64 + 28] * (1.0 - alpha) + vy;
    data[i * 64 + 29] = data[i * 64 + 29] * (1.0 - alpha) + vz;
  }
}
