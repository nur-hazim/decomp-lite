int check_and_set_first_zero(int *matrix)
{
  int *current_row;
  int col;
  int *end_address = matrix + 0x180;

  current_row = matrix;
  do {
    col = 0;
    do {
      if (current_row[col] == 0) {
        current_row[col] = 1;
        return 1;
      }
      col++;
    } while (col != 6);
    current_row += 6; // fixed
  } while (current_row != end_address);
  return 0;
} //fixed
