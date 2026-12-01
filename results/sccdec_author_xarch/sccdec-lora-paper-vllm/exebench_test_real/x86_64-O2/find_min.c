 void
next_human(int *board, int size, int *pos)
{
  int i;
  for (i = *pos; i < size; i++)
    if (board[i])
      {
 *pos = i;
 return;
      }
}
