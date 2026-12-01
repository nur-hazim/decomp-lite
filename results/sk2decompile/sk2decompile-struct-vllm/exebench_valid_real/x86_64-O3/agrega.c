void _add_to_list(int *head, int *tail, int new_node, int *list) {
  if (*head == -1) {
    *head = new_node;
    *tail = new_node;
    list[new_node] = -1;
  } else {
    list[*tail] = new_node;
    *tail = new_node;
    list[new_node] = -1;
  }
}
