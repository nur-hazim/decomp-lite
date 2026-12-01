bool _is_double_to_int_safe(int *result, double value) {
  int int_value = (int)value;
  *result = int_value;
  if ((double)int_value == value) {
    return false;
  } else {
    return true;
  }
}
