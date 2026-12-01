void _add_to_list(unsigned char *data, unsigned char **list, int *count) {
  if (*count >= 16) {
    return;
  }
  list[*count] = data;
  (*count)++;
}
