void _push(int data, int *queue, int *index) {
  int head = index[0];
  int size = index[2];
  queue[head] = data;
  head++;
  if (head >= size) {
    head -= size;
  }
  index[0] = head;
}
