SF_PRIVATE_STREAM *_snd_sf_private_stream_init(SF_PRIVATE_STREAM *ps,
                                               unsigned long *data,
                                               unsigned long len) {
  unsigned long k;
  unsigned long min = 0;
  unsigned long max = 0;
  unsigned char min_set = 0;
  unsigned char max_set = 0;
  for (k = 0; k < len; k++) {
    if (data[k] >= 0x80000000) {
      if (!max_set || data[k] > max) {
        max_set = 1;
        max = data[k];
      } else {
        max_set = 1;
      }
    } else if (data[k] > 0) {
      if (!min_set || data[k] < min) {
        min_set = 1;
        min = data[k];
      } else {
        min_set = 1;
      }
    }
  }
  ps->max_right = max;
  ps->max_left = min;
  ps->max_right_valid = max_set ? 2 : 0;
  ps->max_left_valid = min_set ? 2 : 0;
  return ps;
}
