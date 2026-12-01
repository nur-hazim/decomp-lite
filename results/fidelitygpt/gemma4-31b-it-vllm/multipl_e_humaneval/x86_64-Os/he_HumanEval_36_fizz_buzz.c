long count_lucky_numbers(long limit)
{
  long count;
  long current_num;
  long temp;
  
  count = 0;
  for (current_num = 0; current_num < limit; current_num = current_num + 1) {
    temp = current_num;
    if ((current_num % 11 == 0) || (current_num % 13 == 0)) { //fixed
      while (temp != 0) { //fixed
        if (temp % 10 == 7) {
          count = count + 1;
        }
        temp = temp / 10;
      }
    }
  }
  return count;
} //fixed
