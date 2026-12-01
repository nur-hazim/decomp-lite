long count_special_numbers(long *numbers, long length) //fixed
{
  long count = 0; //fixed
  long i = 0; //fixed

  while (i < length) { //fixed
    long current_val = numbers[i]; //fixed (I1)
    if (current_val < 0) { //fixed
      long abs_val = -current_val; //fixed
      long sum_of_digits = 0; //fixed
      long temp_val = abs_val; //fixed

      while (temp_val > 0) { //fixed (I3)
        sum_of_digits += temp_val % 10; //fixed
        temp_val /= 10; //fixed
      }

      long last_digit = abs_val % 10; //fixed (I3 - reconstructed from redundant loop)
      if (sum_of_digits > (last_digit * 2)) { //fixed
        count++; //fixed
      }
    } else if (current_val > 0) { //fixed
      count++; //fixed
    }
    i++; //fixed
  }
  return count; //fixed (I5)
} //fixed
