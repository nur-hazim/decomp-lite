ulong count_slashes(char *str, int *slash_count, unsigned int *last_pos)
{
  ulong current_pos;
  int count;
  ulong last_slash_pos;

  current_pos = 0;
  last_slash_pos = 0;
  count = 0;
  do {
    if (str[current_pos] == '\0') {
      *slash_count = count;
      *last_pos = (unsigned int)current_pos;
      return last_slash_pos;
    }
    if (current_pos == 0x100) {
      *slash_count = count;
      *last_pos = 0x100;
      return last_slash_pos;
    }
    if (str[current_pos] == '/') {
      count = count + 1;
      last_slash_pos = current_pos & 0xffffffff;
    }
    current_pos = current_pos + 1;
  } while (true);
} //fixed
