void filter_elements(struct Element *elements, long count)
{
  long match_count;
  struct Element **result_list;
  long i;

  match_count = 0;
  for (i = 0; i < count; i++) {
    if (elements[i].type == 2) { //fixed
      match_count++;
    }
  }

  result_list = NULL;
  if (match_count != 0) {
    result_list = malloc(match_count * sizeof(struct Element *));
  }

  i = 0;
  for (long j = 0; j < count; j++) {
    if (elements[j].type == 2) { //fixed
      result_list[i] = elements[j].ptr; //fixed
      i++;
    }
  }
} //fixed
