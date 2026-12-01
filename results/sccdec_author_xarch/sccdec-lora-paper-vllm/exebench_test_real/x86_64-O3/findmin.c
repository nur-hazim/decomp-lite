 void
check_human_move(int *move, int *illegal)
{
 int i;

 if (move[0] > move[1]) {
  illegal[0] = 1;
  for (i = 1; i < 3; i++)
   if (move[i] < move[i - 1])
    break;
  if (i == 3)
   illegal[1] = 1;
 } else if (move[0] < move[1]) {
  for (i = 1; i < 3; i++)
   if (move[i] > move[i - 1])
    break;
  if (i == 3)
   illegal[1] = 1;
 } else {
  illegal[1] = 1;
  for (i = 1; i < 3; i++)
   if (move[i] < move[i - 1])
    break;
  if (i == 3)
   illegal[2] = 1;
 }
}
