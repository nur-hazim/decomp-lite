
int
set_human(int human, int *move)
{
  move[0] = human;
  move[1] = human ^ opponent;
  opponent = human;
  return 0;
}
