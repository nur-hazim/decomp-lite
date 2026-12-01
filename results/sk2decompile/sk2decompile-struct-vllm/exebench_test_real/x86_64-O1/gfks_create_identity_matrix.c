void _init_board(int *board) {
  int i;
  for (i = 0; i < 16; i++) {
    board[i] = 0;
  }
  board[0] = 16;
  board[5] = 16;
  board[10] = 16;
  board[15] = 16;
}
