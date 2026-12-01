byte find_and_mark_empty_slot(int *matrix)
{
  int row;
  int col;
  byte found;

  row = 0;
  found = 0;
  do {
    col = 0;
    while (col < 6 && found == 0) {
      if (matrix[row * 6 + col] == 0) {
        matrix[row * 6 + col] = 1;
        found = 1;
      }
      col = col + 1;
    }
    row = row + 1;
  } while (row < 16 && found == 0);
  return found;
} //fixed
