void _cac_get_max_score(float *score, int *num_score, int *max_gap,
                        int *max_gap_pos, float *max_score, int *max_score_pos,
                        int *max_score_pos_2, int *score_mask) {
  int i, gap;
  *num_score = 0;
  *max_score_pos = 0;
  *max_score = 0.0f;
  *max_gap = 0;
  *max_gap_pos = 0;
  for (i = 0; i < 24; i++) {
    if (score[i] > 0.0f) {
      (*num_score)++;
      if (score[i] >= *max_score) {
        if (score[i] != *max_score) {
          *max_score = score[i];
          *max_score_pos = i;
        }
      }
    }
  }
  gap = 0;
  for (i = 0; i < 24; i++) {
    score_mask[i] = 0;
    if (score[i] > 0.0f) {
      gap++;
      score_mask[i] = 1;
    } else {
      if (gap > *max_gap) {
        *max_gap = gap;
        *max_gap_pos = i - gap;
        gap = 0;
      }
    }
  }
  if (gap > *max_gap) {
    *max_gap = gap;
    *max_gap_pos = 24 - gap;
  }
}
