\*
undefined1 [16] is_length_prime(char *input_str, undefined8 unused_param, ulong default_val, undefined8 result_meta)
{
  undefined1 result_struct [16];
  size_t str_len;
  undefined8 is_prime = 0;
  ulong divisor;

  // Check if the input string pointer is null
  if (input_str == (char *)0x0) {
    result_struct._8_8_ = 0;
    result_struct._0_8_ = default_val;
    return result_struct;
  }

  // Get the length of the input string
  str_len = strlen(input_str);

  // Check if length is greater than 2 and is an odd number
  if (str_len > 1 && str_len != 2) {
    if ((str_len & 1) != 0) {
      // Trial division to check if the length is a prime number
      divisor = 3;
      while (divisor * divisor <= str_len) {
        if (str_len % divisor == 0) {
          is_prime = 0; // Not prime
          goto LAB_0010116e;
        }
        divisor = divisor + 2;
      }
      is_prime = 1; // Is prime
    }
  }

LAB_0010116e:
  // Pack the result (prime status and param_4) into the return structure
  result_struct._8_8_ = result_meta;
  result_struct._0_8_ = is_prime;
  return result_struct;
}
*\ 
 

undefined1 [16] is_length_prime(char *input_str, undefined8 unused_param, ulong default_val, undefined8 result_meta)
{
  undefined1 result_struct [16];
  size_t str_len;
  undefined8 is_prime = 0;
  ulong divisor;

  if (input_str == (char *)0x0) {
    result_struct._8_8_ = 0;
    result_struct._0_8_ = default_val;
    return result_struct;
  }

  str_len = strlen(input_str);
  if (str_len > 1 && str_len != 2) {
    if ((str_len & 1) != 0) {
      divisor = 3;
      while (divisor * divisor <= str_len) {
        if (str_len % divisor == 0) {
          is_prime = 0;
          goto LAB_0010116e;
        }
        divisor = divisor + 2;
      }
      is_prime = 1;
    }
  }

LAB_0010116e:
  result_struct._8_8_ = result_meta;
  result_struct._0_8_ = is_prime;
  return result_struct;
}
