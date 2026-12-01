int _get_free_slot(struct _mqtt_client *client, int *slots) {
  int i = 0;
  while (i < 1024) {
    if (slots[i] == 0) {
      slots[i] = 1;
      return i;
    }
    i++;
  }
  return -1;
}
