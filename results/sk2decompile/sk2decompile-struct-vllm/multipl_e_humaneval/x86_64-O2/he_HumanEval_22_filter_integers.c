t_list_int _get_list_int_from_list_int_list(int **list_int_list,
                                            size_t list_int_list_size) {
  t_list_int list_int;
  int size = 0;
  int i;
  for (i = 0; i < list_int_list_size; i++) {
    if (list_int_list[i][0] == 2) {
      size++;
    }
  }
  list_int.size = size;
  if (size == 0) {
    list_int.list = NULL;
  } else {
    list_int.list = malloc(size * sizeof(int *));
  }
  size = 0;
  for (i = 0; i < list_int_list_size; i++) {
    if (list_int_list[i][0] == 2) {
      list_int.list[size] = list_int_list[i] + 2;
      size++;
    }
  }
  return list_int;
}
