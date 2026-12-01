#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef uint64_t undefined8;
typedef uint32_t undefined4;

bool he_HumanEval_75_is_multiply_prime(long param_1)
{
  bool result;
  uint32_t count;
  long temp_n;
  long i;
  
  if (param_1 < 8) {
    result = false;
  }
  else {
    count = 0;
    temp_n = param_1;
    for (i = 2; i * i <= temp_n; i = i + 1) {
      while (temp_n % i == 0) {
        count = count + 1;
        temp_n = temp_n / i;
      }
    }
    if (1 < temp_n) {
      count = count + 1;
    }
    result = (count == 3);
  }
  return result;
}
