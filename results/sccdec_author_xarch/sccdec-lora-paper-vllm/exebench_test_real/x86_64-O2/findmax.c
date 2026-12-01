 void
get_max_computer(int *computer, int *max_computer)
{
  int i;
  max_computer[0] = 0;
  for (i = 1; i < 4; i++)
    if (computer[i] > computer[max_computer[0]])
      max_computer[0] = i;
    else if (computer[i] == computer[max_computer[0]])
      max_computer[i] = 1;
}
