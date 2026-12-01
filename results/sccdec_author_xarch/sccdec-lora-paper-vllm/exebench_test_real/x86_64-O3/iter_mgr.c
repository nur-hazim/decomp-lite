 int
Human(int move, long *score, long *alpha, long *beta)
{
  static int phase = 0;
  static long alpha_old = 0;
  static long beta_old = 0;
  long score_old;

  if (*beta == 0)
    {
      *beta = 0;
      phase = 1;
      *alpha = 0;
      return 0;
    }
  switch (phase)
    {
    case 0:
      if (move < 0)
 {
   phase = 0;
   *alpha = 0;
   *beta = 0;
   return 1;
 }
      if (move == 0)
 {
   phase = 1;
   *alpha = 0;
   *beta = 0;
   return 1;
 }
      if (move == 1)
 {
   phase = 2;
   *alpha = 0;
   *beta = 0;
   return 1;
 }
      if (move == 2)
 {
   phase = 3;
   *alpha = 0;
   *beta = 0;
   return 1;
 }
      break;
    case 1:
      if (move < 0)
 {
   phase = 0;
   *alpha = 0;
   *beta = 0;
   return 1;
 }
      if (move == 0)
 {
   phase = 1;
   *alpha = 0;
   *beta = 0;
   return 1;
 }
      if (move == 1)
 {
   phase = 2;
   *alpha = 0;
   *beta = 0;
   return 1;
 }
      if (move == 2)
 {
   phase = 3;
   *alpha = 0;
   *beta = 0;
   return 1;
 }
      break;
    case 2:
      if (move < 0)
 {
   phase = 0;
   *alpha = 0;
   *beta = 0;
   return 1;
 }
      if (move == 0)
 {
   phase = 1;
   *alpha = 0;
   *beta = 0;
   return 1;
 }
      if (move == 1)
 {
   phase = 2;
   *alpha = 0;
   *beta = 0;
   return 1;
 }
      if (move == 2)
 {
   phase = 3;
   *alpha = 0;
   *beta = 0;
   return 1;
 }
      break;
    case 3:
      if (move < 0)
 {
   phase = 0;
   *alpha = 0;
   *beta = 0;
   return 1;
 }
      if (move == 0)
 {
   phase = 1;
   *alpha = 0;
   *beta = 0;
   return 1;
 }
      if (move == 1)
 {
   phase = 2;
   *alpha = 0;
   *beta = 0;
   return 1;
 }
      if (move == 2)
 {
   phase = 3;
   *alpha = 0;
   *beta = 0;
   return 1;
 }
      break;
    }
  score_old = *score;
  alpha_old = *alpha;
  beta_old = *beta;
  *score = alpha_old + beta_old;
  *score = (*score) / 2;
  if (*score < alpha_old + 1)
    *score = alpha_old + 1;
  if (*score > beta_old - 1)
    *score = beta_old - 1;
  return 0;
}
