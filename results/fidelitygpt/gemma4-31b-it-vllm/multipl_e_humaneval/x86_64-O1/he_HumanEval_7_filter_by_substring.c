typedef struct {
    void *ptr;
    long count;
} Result;

Result FUN_00101159(char **source_list, ulong list_size, char *search_term)
{
  Result result;
  void *filtered_list;
  char *current_string;
  char *match;
  ulong i;
  long match_count;
  
  if ((search_term == (char *)0x0) || (list_size == 0)) {
    filtered_list = (void *)0x0;
    match_count = 0;
  }
  else {
    filtered_list = malloc(list_size * sizeof(char *));
    if (filtered_list == (void *)0x0) {
      match_count = 0;
    }
    else {
      i = 0;
      match_count = 0;
      do {
        current_string = source_list[i]; //fixed
        if (current_string != (char *)0x0) {
          match = strstr(current_string, search_term);
          if (match != (char *)0x0) {
            ((char **)filtered_list)[match_count] = current_string; //fixed
            match_count = match_count + 1;
          }
        }
        i = i + 1;
      } while (i < list_size);
      if (match_count == 0) {
        free(filtered_list);
        filtered_list = (void *)0x0;
      }
    }
  }
  result.ptr = filtered_list; //fixed
  result.count = match_count; //fixed
  return result; //fixed
}
