void _cumulative_gain(double *relevance, int *n_relevance, double *rank,
                      int *n_rank, double *cumulative_gain) {
  int i, j, n_rel, n_ranks;
  *cumulative_gain = 0.0;
  n_ranks = *n_rank;
  n_rel = *n_relevance;
  for (i = 0; i < n_ranks; i++) {
    int rel_count = 0;
    for (j = 0; j < n_rel; j++) {
      if (rank[i] > relevance[j]) {
        rel_count--;
      } else if (rank[i] < relevance[j]) {
        rel_count++;
      }
    }
    *cumulative_gain += (double)rel_count / (double)n_ranks;
  }
  *cumulative_gain /= (double)n_rel;
}
