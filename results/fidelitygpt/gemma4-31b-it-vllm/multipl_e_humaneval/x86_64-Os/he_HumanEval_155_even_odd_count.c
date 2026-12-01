struct Result {
  int even_count;
  int odd_count;
};

struct Result FUN_001010f9(unsigned long num)
{
  struct Result res;
  unsigned long temp_num;
  
  res.even_count = 0;
  res.odd_count = 0;
  
  if (num != 0) {
    temp_num = num;
    do {
      if ((temp_num % 10) % 2 == 0) {
        res.even_count = res.even_count + 1;
      }
      else {
        res.odd_count = res.odd_count + 1;
      }
      temp_num = temp_num / 10;
    } while (temp_num > 0);
  }
  
  return res;
} //fixed
