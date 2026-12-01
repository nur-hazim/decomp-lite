long find_path_segment(char *path, unsigned long path_len, unsigned long *start_pos, unsigned long *end_pos)
{
  unsigned long current_pos;
  
  current_pos = *start_pos;
  if (current_pos < path_len) {
    while (path[current_pos] != '\\') { //fixed
      current_pos = current_pos + 1;
      *start_pos = current_pos;
      if (current_pos == path_len) {
        return 0;
      }
    }
  }
  if (path_len != current_pos) {
    *start_pos = current_pos + 1;
    current_pos = current_pos + 2;
    *end_pos = current_pos;
    while (current_pos < path_len && path[current_pos] != '\\') { //fixed
      current_pos = current_pos + 1;
      *end_pos = current_pos;
    }
    return current_pos - *start_pos;
  }
  return 0;
} //fixed
