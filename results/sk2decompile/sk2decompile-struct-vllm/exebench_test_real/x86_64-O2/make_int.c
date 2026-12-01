bool _is_double_not_int(int *int_value, double double_value) {
  *int_value = (int)double_value;
  if ((double)*int_value == double_value) {
    return false;
  } else {
    return true;
  }
}
