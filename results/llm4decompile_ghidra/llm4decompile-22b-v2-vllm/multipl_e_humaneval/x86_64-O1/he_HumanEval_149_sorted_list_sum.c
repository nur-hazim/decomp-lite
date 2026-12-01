struct STRING_LIST get_sorted_string_list(char **string_list,
  size_t string_list_size)
{
 struct STRING_LIST list = { .size = 0, .list = NULL };
 size_t i, j;

 if (string_list == NULL || string_list_size == 0)
  return list;

 list.list = malloc(string_list_size * sizeof(char *));
 if (list.list == NULL)
  return list;

 for (i = 0, j = 0; i < string_list_size; i++) {
  char *string = string_list[i];
  if (string == NULL)
   continue;

  if (strlen(string) % 2 != 0)
   continue;

  list.list[j++] = string;
 }
 list.size = j;

 if (list.size > 0)
  qsort(list.list, list.size, sizeof(char *),
    compare_string_length);
 else {
  free(list.list);
  list.list = NULL;
 }

 return list;
}
