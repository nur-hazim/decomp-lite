void __atomic_add(int *ptr, int val) {
  LOCK();
  *ptr += val;
  UNLOCK();
  return;
}
