long count_lucky_numbers(long limit)
{
  long count;
  long current_num;
  long temp_num;
  
  if (limit < 1) {
    count = 0;
  }
  else {
    current_num = 0;
    count = 0;
    while (current_num < limit) {
      if (current_num > 0 && (current_num % 11 == 0 || current_num % 13 == 0)) {
        temp_num = current_num;
        while (temp_num > 0) {
          if (temp_num % 10 == 7) {
            count = count + 1;
          }
          temp_num = temp_num / 10;
        }
      }
      current_num = current_num + 1;
    }
  }
  return count;
} //fixed
