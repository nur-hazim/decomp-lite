 int
Human(int *p_score, int *p_board, int *p_move)
{
  p_board[*p_move] = *p_score;
  return 0;
}
