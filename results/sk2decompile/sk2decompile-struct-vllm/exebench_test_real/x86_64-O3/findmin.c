void _check_for_win(int *dice, int **win_table) {
  int i;
  for (i = 0; i < 4; i++) {
    if (dice[i] != dice[0] && dice[i] > dice[0]) {
      win_table[0][i] = 0;
    }
    if (dice[i] == dice[0]) {
      win_table[0][i] = 1;
    }
  }
}
