size_t
sum_of_small_elements(const uint32_t* input, size_t input_limit, size_t input_size)
{
  size_t result = 0;
  size_t i = 0;
  while (i != input_size) {
    if (i == input_limit) {
      return result;
    }
    uint32_t tmp = input[i];
    if (tmp >= 100 && tmp <= 299) {
      result += tmp;
    }
    i++;
  }
  return result;
}
