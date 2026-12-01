long count_special_numbers(long *numbers, unsigned long length)
{
  long count = 0;
  for (unsigned long i = 0; i < length; i++) {
    long val = numbers[i]; //fixed I1
    if (val >= 1) {
      count++;
    }
    else if (val < 0) {
      long sum_of_digits = 0; //fixed I4
      long abs_val = -val; //fixed I4
      long temp_val = abs_val; //fixed I4
      
      while (temp_val != 0) { //fixed I3
        sum_of_digits += temp_val % 10;
        temp_val /= 10;
      }
      
      long last_digit = abs_val; //fixed I4
      while (last_digit > 9) { //fixed I3
        last_digit /= 10;
      }
      
      if (sum_of_digits - 2 * last_digit > 0) {
        count++;
      }
    }
  }
  return count;
} //fixed
