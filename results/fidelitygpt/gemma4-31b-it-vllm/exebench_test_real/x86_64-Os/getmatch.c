void process_input(int *stats, char *target_str)
{
  int input_char;
  long index;

  index = 0;
  do {
    if (target_str[index] == '\0') break;
    input_char = getchar();
    stats[0] = input_char;
    stats[1] = stats[1] + 1;
    index = index + 1;
  } while (input_char == target_str[index - 1]);

  if (target_str[index] == '\0') {
    stats[2] = stats[1] - (int)index;
  }
} //fixed
