struct Result {
  long even_count;
  long odd_count;
};

struct Result FUN_001010f9(ulong num)
{
  struct Result res;
  ulong temp_num;
  
  res.even_count = 0;
  res.odd_count = 0;
  
  if (num == 0) {
    res.even_count = 1;
    res.odd_count = 0;
  }
  else {
    temp_num = num;
    if ((long)num < 0) {
      temp_num = -num;
    }
    while (temp_num != 0) {
      if ((temp_num % 10 & 1) == 0) {
        res.even_count = res.even_count + 1;
      }
      else {
        res.odd_count = res.odd_count + 1;
      }
      temp_num = temp_num / 10;
    }
  }
  return res;
} //fixed
