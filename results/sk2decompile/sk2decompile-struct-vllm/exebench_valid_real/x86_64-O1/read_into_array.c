int _add_to_list(unsigned int *value, unsigned int *list, int *list_size) {
  int ret = 0;
  list[*list_size] = *value;
  return ret;
}
