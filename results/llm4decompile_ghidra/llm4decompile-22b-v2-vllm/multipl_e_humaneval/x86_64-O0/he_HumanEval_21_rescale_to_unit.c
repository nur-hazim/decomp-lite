struct dataset_t normalize(struct dataset_t d) {
  double min = d.data[0], max = d.data[0];
  for (size_t i = 1; i < d.size; i++) {
    if (d.data[i] < min) min = d.data[i];
    if (d.data[i] > max) max = d.data[i];
  }

  double *ndata = malloc(d.size * sizeof(double));
  if (ndata == NULL) {
    d.size = 0;
    return d;
  }

  double diff = max - min;
  for (size_t i = 0; i < d.size; i++) {
    if (diff == 0) {
      ndata[i] = 0;
    } else {
      ndata[i] = (d.data[i] - min) / diff;
    }
  }

  d.data = ndata;
  return d;
}
