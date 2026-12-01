uchar sub_10f9(float *arr, uchar size, float key, uchar *index) {
  uchar left = 0;
  uchar right = *index;
  bool left_is_bigger = arr[0] > arr[1];
  if (key < arr[right]) {
    if (left_is_bigger == (key <= arr[right])) {
      *index = 0;
      return 1;
    }
  }
  while (right < size - 1) {
    if (left_is_bigger == (key <= arr[right + 1])) {
      *index = right + 1;
      return 1;
    }
    left = right + 1;
    right += right + 1;
    if (right >= size) {
      *index = size - 1;
      return 1;
    }
  }
  if (left == right) {
    return 0;
  }
  while (right - left > 1) {
    uchar mid = (left + right) / 2;
    if (left_is_bigger == (key <= arr[mid])) {
      right = mid;
    } else {
      left = mid;
    }
  }
  *index = right;
  return 1;
}
