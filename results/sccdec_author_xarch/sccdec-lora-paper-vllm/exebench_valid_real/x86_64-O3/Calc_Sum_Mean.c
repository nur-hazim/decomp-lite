 void
get_human_score(double *human_scores, double *human_score, double *human_avg)
{
  int i;
  *human_score = 0.0;
  for (i = 0; i < 100; i++)
    *human_score += human_scores[i];
  *human_avg = *human_score / 100.0;
}
