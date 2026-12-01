uint * find_min_max(uint *result, long *data_array, long length)
{
  long min_positive;
  long max_negative;
  byte has_positive;
  byte has_negative;
  long current_val;
  long i;
  
  min_positive = 0;
  max_negative = 0;
  has_positive = 0;
  has_negative = 0;

  for (i = 0; i < length; i++) {
    current_val = data_array[i]; //fixed
    if (current_val < 0) {
      if (!has_negative || max_negative < current_val) {
        has_negative = 1;
        max_negative = current_val;
      }
      else {
        has_negative = 1;
      }
    }
    else if (current_val != 0) {
      if (!has_positive || current_val < min_positive) {
        has_positive = 1;
        min_positive = current_val;
      }
      else {
        has_positive = 1;
      }
    }
  }

  result->max_negative = max_negative; //fixed
  result->min_positive = min_positive; //fixed
  result->has_negative_flag = (has_negative) ? 0 : 2; //fixed
  result->has_positive_flag = (has_positive) ? 0 : 2; //fixed

  return result;
}
