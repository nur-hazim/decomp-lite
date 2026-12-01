void check_input(int *stats, char *target_str)
{
  int input_char;
  int index;

  index = 0;
  while (target_str[index] != '\0') {
    input_char = getchar();
    stats[0] = input_char;
    if (stats[0] != (int)target_str[index]) {
      stats[1] = stats[1] + 1;
      if (target_str[index] == '\0') {
        stats[2] = stats[1] - index;
        return;
      }
      continue;
    }
    index = index + 1;
    stats[1] = stats[1] + 1;
  }
  stats[2] = stats[1] - index;
} //fixed
