void _smooth_rgba(float *data, int n, int w, float alpha) {
  int i, j, w2;
  float sum[4];
  float tmp[4];
  float weight;
  if (w % 2) w--;
  w2 = w / 2;
  for (i = w2; i < n - w2; i++) {
    sum[0] = sum[1] = sum[2] = sum[3] = 0.0;
    weight = 0.0;
    for (j = -w2; j <= w2; j++) {
      tmp[0] = data[(i + j) * 4 + 0] * alpha;
      tmp[1] = data[(i + j) * 4 + 1] * alpha;
      tmp[2] = data[(i + j) * 4 + 2] * alpha;
      tmp[3] = data[(i + j) * 4 + 3] * alpha;
      sum[0] += tmp[0];
      sum[1] += tmp[1];
      sum[2] += tmp[2];
      sum[3] += tmp[3];
      weight += alpha;
    }
    sum[0] /= weight;
    sum[1] /= weight;
    sum[2] /= weight;
    sum[3] /= weight;
    data[i * 4 + 0] = data[i * 4 + 0] * (1.0 - alpha) + sum[0];
    data[i * 4 + 1] = data[i * 4 + 1] * (1.0 - alpha) + sum[1];
    data[i * 4 + 2] = data[i * 4 + 2] * (1.0 - alpha) + sum[2];
    data[i * 4 + 3] = data[i * 4 + 3] * (1.0 - alpha) + sum[3];
  }
}
