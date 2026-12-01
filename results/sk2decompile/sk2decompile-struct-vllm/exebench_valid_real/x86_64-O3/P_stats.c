void _cachenet_get_max_score(float *score, int *num_score, int *max_gap,
                             int *max_gap_start, float *max_score,
                             int *max_score_index, int max_num_score,
                             int *score_mask) {
  int i, gap, gap_start;
  *num_score = 0;
  *max_score_index = 0;
  *max_score = 0.0f;
  *max_gap = 0;
  *max_gap_start = 0;
  for (i = 0; i < 24; i++) {
    if (score[i] > 0.0f) {
      *num_score = *num_score + 1;
      if (score[i] >= *max_score) {
        if (score[i] != *max_score) {
          *max_score = score[i];
          *max_score_index = i;
        }
      }
    }
  }
  gap = 0;
  gap_start = 0;
  for (i = 0; i < 24; i++) {
    score_mask[i] = 0;
    if (score[i] > 0.0f) {
      score_mask[i] = 1;
      gap++;
    } else {
      if (gap > *max_gap) {
        *max_gap = gap;
        *max_gap_start = i - gap;
        gap = 0;
      }
    }
  }
  if (gap > *max_gap) {
    *max_gap = gap;
    *max_gap_start = i - gap;
  }
}
