t_list_of_longs _get_list_of_longs_from_list_of_tokens(
    t_token *list_of_tokens, unsigned long list_of_tokens_length) {
  unsigned long number_of_longs = 0;
  for (unsigned long i = 0; i < list_of_tokens_length; i++) {
    if (list_of_tokens[i].type == LONG) {
      number_of_longs++;
    }
  }
  unsigned long *list_of_longs_values = NULL;
  if (number_of_longs > 0) {
    list_of_longs_values = malloc(number_of_longs * sizeof(unsigned long));
  }
  unsigned long list_of_longs_values_index = 0;
  for (unsigned long i = 0; i < list_of_tokens_length; i++) {
    if (list_of_tokens[i].type == LONG) {
      list_of_longs_values[list_of_longs_values_index] =
          list_of_tokens[i].value;
      list_of_longs_values_index++;
    }
  }
  t_list_of_longs list_of_longs_struct = {number_of_longs,
                                          list_of_longs_values};
  return list_of_longs_struct;
}
