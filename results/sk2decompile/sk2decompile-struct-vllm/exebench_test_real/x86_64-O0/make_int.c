bool __atomic_compare_exchange_int(int *object, int expectedValue,
                                   int desiredValue, bool weak) {
  *object = expectedValue;
  if (*object == expectedValue) {
    return false;
  } else {
    return true;
  }
}
