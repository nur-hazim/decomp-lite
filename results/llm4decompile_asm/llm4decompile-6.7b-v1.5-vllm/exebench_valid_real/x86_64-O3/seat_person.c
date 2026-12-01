int
is_full(int board[6][7])
{
 int i, j;

 for (i = 0; i < 6; i++) {
  for (j = 0; j < 7; j++) {
   if (board[i][j] == 0) {
    return 0;
   }
  }
 }

 return 1;
}
