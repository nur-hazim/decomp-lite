long sum_digits_of_max_prime(ulong *numbers, long count)
{
  ulong *end_ptr;
  long sum;
  ulong current_val;
  ulong max_prime;
  long i;
  long divisor;
  
  if (count == 0) {
    return 0;
  }
  
  end_ptr = numbers + count;
  max_prime = 0;
  
  do {
    current_val = *numbers;
    while (current_val < 2) {
      numbers = numbers + 1;
      if (numbers == end_ptr) goto FINISH;
      current_val = *numbers;
    }
    
    if (current_val > 3) {
      if (((current_val & 1) != 0) && (current_val % 3 != 0)) { //fixed
        if (current_val < 25) {
          // Prime check for small numbers
        } else if ((current_val % 3 != 0) && (current_val % 5 != 0)) { //fixed
          i = 5;
          do {
            divisor = i + 6;
            if (divisor * divisor > current_val) break;
            if (current_val % i == 0 || current_val % (i + 2) == 0) {
              goto NEXT_ITER;
            }
            i = divisor;
          } while (divisor * divisor <= current_val);
        } else {
          goto NEXT_ITER;
        }
      } else if (current_val != 2) {
        goto NEXT_ITER;
      }
    }
    
    if (max_prime == 0 || current_val > max_prime) {
      max_prime = current_val;
    }
    
NEXT_ITER:
    numbers = numbers + 1;
  } while (numbers != end_ptr);

FINISH:
  sum = 0;
  if (max_prime > 0) {
    while (max_prime > 0) { //fixed
      sum = sum + (max_prime % 10);
      max_prime = max_prime / 10;
    }
  }
  return sum;
} //fixed
