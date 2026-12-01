void filter_elements(ElementGroup *groups, long group_count, long target_value)
{
  long match_count;
  long i;
  long j;
  long current_index;
  Element *result_list;
  
  match_count = 0;
  for (i = 0; i < group_count; i++) {
    for (j = 0; j < groups[i].element_count; j++) {
      if (groups[i].elements[j] == target_value) {
        match_count++;
      }
    }
  }

  result_list = NULL;
  if (match_count != 0) {
    result_list = malloc(match_count * sizeof(Element));
  }

  current_index = 0;
  for (i = 0; i < group_count; i++) {
    for (j = groups[i].element_count - 1; j >= 0; j--) {
      if (groups[i].elements[j] == target_value) {
        result_list[current_index].group_id = i;
        result_list[current_index].element_index = j;
        current_index++;
      }
    }
  }
} //fixed
