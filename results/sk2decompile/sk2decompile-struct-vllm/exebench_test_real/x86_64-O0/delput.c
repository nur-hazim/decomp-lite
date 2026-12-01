void _push(int data, int *queue, int *index) {
  queue[index[0]] = data;
  index[0]++;
  if (index[2] <= index[0]) {
    index[0] -= index[2];
  }
}
