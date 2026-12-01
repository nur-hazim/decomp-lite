 int
seat_person(int board[6][7])
{
 int i, j;
 for (i = 0; i < 6; i++)
  for (j = 0; j < 7; j++)
   if (board[i][j] == 0) {
    board[i][j] = 1;
    return 1;
   }
 return 0;
}
