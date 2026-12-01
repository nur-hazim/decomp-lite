void _add_to_list(int *head, int *tail, int new_tail, int *next) {
  if (*head == -1) {
    *head = new_tail;
  } else {
    next[*tail] = new_tail;
  }
  *tail = new_tail;
  next[new_tail] = -1;
}
