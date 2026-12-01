t_match_list _match_list(t_match *matches, size_t n_matches,
                         unsigned char c) {
  t_match_list list;
  size_t i, j, k;
  list.n_matches = 0;
  for (i = 0; i < n_matches; i++) {
    for (j = 0; j < matches[i].n_chars; j++) {
      if (matches[i].chars[j] == c) {
        list.n_matches++;
      }
    }
  }
  if (list.n_matches > 0) {
    list.matches = malloc(list.n_matches * sizeof(t_match_pos));
  } else {
    list.matches = NULL;
  }
  k = 0;
  for (i = 0; i < n_matches; i++) {
    for (j = matches[i].n_chars - 1; (int)j >= 0; j--) {
      if (matches[i].chars[j] == c) {
        list.matches[k].match_id = i;
        list.matches[k].char_id = j;
        k++;
      }
    }
  }
  return list;
}
