bool _update_min(int *min, int val) {
  bool ret = false;
  if (val < *min) {
    *min = val;
    ret = true;
  }
  return ret;
}
