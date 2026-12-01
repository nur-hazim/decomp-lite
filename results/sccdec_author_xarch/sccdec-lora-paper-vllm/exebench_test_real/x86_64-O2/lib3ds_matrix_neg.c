 void
flip_human_player(float *player)
{
  int i;
  for (i = 0; i < 4; i++)
    player[i] = -player[i];
}
