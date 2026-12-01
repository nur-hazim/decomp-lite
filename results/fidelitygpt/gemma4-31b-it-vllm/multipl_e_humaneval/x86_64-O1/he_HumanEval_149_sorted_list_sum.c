struct Result {
  void *ptr;
  size_t count;
};

struct Result FUN_001011e7(char **input_array, ulong array_size)
{
  char **filtered_list;
  char *current_str;
  size_t filtered_count;
  ulong i;
  struct Result res;

  if ((input_array == NULL) || (array_size == 0)) {
    filtered_list = NULL;
    filtered_count = 0;
  }
  else {
    filtered_list = malloc(array_size * sizeof(char *));
    if (filtered_list == NULL) {
      filtered_count = 0;
    }
    else {
      i = 0;
      filtered_count = 0;
      do {
        current_str = input_array[i]; //fixed
        if (current_str != NULL) {
          if ((strlen(current_str) & 1) == 0) {
            filtered_list[filtered_count] = current_str; //fixed
            filtered_count = filtered_count + 1;
          }
        }
        i = i + 1;
      } while (i < array_size);

      if (filtered_count == 0) {
        free(filtered_list);
        filtered_list = NULL;
      }
      else {
        qsort(filtered_list, filtered_count, sizeof(char *), FUN_00101199);
      }
    }
  }
  res.ptr = filtered_list; //fixed
  res.count = filtered_count; //fixed
  return res; //fixed
}
