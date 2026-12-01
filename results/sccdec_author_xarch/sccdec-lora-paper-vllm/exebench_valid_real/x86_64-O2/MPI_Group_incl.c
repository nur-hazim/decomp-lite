 void
set_human(int human, int depth, int alpha, int beta, int *score)
{
  if (depth > 0)
    *score = human;
  else
    *score = 0;
}
