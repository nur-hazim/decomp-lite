void get_max_scores(int scores[], int maxes[]) {
  int max = scores[0];
  int i;
  for (i = 1; i < 4; i++) {
    if (scores[i] > max) {
      max = scores[i];
      int j;
      for (j = 0; j < 4; j++) {
        maxes[j] = 0;
      }
      maxes[i] = 1;
    }
    else if (scores[i] == max) {
      maxes[i] = 1;
    }
  }
}
