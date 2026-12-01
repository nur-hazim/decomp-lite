ulong get_prime_factors(uint number, long factors_array)
{
  ulong factor_count = 0; // Counter for the number of prime factors found
  int divisor, next_divisor;

  // Trial division for prime 53 (0x35) using magic number multiplication for division
  if (number * -0x73ecade3 + 0x26a439f < 0x4d4873f) {
    do {
      factor_count++;
      *(undefined4 *)(factors_array - 4 + factor_count * 4) = 0x35;
      number /= 0x35;
    } while (number * -0x73ecade3 + 0x26a439f < 0x4d4873f);
  }

  // Trial division for prime 47 (0x2f)
  if (number * 0x677d46cf + 0x2b93105 < 0x572620b) {
    do {
      factor_count++;
      *(undefined4 *)(factors_array - 4 + factor_count * 4) = 0x2f;
      number /= 0x2f;
    } while (number * 0x677d46cf + 0x2b93105 < 0x572620b);
  }

  // Trial division for prime 43 (0x2b)
  if (number * 0x2fa0be83 + 0x2fa0be8 < 0x5f417d1) {
    do {
      factor_count++;
      *(undefined4 *)(factors_array - 4 + factor_count * 4) = 0x2b;
      number /= 0x2b;
    } while (number * 0x2fa0be83 + 0x2fa0be8 < 0x5f417d1);
  }

  // Trial division for prime 41 (0x29)
  if (number * -0x3e7063e7 + 0x31f3831 < 0x63e7063) {
    do {
      factor_count++;
      *(undefined4 *)(factors_array - 4 + factor_count * 4) = 0x29;
      number /= 0x29;
    } while (number * -0x3e7063e7 + 0x31f3831 < 0x63e7063);
  }

  // Trial division for prime 37 (0x25)
  if (number * -0x6eb3e453 + 0x3759f22 < 0x6eb3e45) {
    do {
      factor_count++;
      *(undefined4 *)(factors_array - 4 + factor_count * 4) = 0x25;
      number /= 0x25;
    } while (number * -0x6eb3e453 + 0x3759f22 < 0x6eb3e45);
  }

  // Trial division for prime 31 (0x1f)
  if (number * -0x42108421 + 0x4210842 < 0x8421085) {
    do {
      factor_count++;
      *(undefined4 *)(factors_array - 4 + factor_count * 4) = 0x1f;
      number /= 0x1f;
    } while (number * -0x42108421 + 0x4210842 < 0x8421085);
  }

  // Trial division for prime 29 (0x1d)
  if (number * 0x4f72c235 + 0x469ee58 < 0x8d3dcb1) {
    do {
      factor_count++;
      *(undefined4 *)(factors_array - 4 + factor_count * 4) = 0x1d;
      number /= 0x1d;
    } while (number * 0x4f72c235 + 0x469ee58 < 0x8d3dcb1);
  }

  // Trial division for prime 23 (0x17)
  if (number * -0x1642c859 + 0x590b216 < 0xb21642d) {
    do {
      factor_count++;
      *(undefined4 *)(factors_array - 4 + factor_count * 4) = 0x17;
      number /= 0x17;
    } while (number * -0x1642c859 + 0x590b216 < 0xb21642d);
  }

  // Trial division for prime 19 (0x13)
  if (number * 0x286bca1b + 0x6bca1af < 0xd79435f) {
    do {
      factor_count++;
      *(undefined4 *)(factors_array - 4 + factor_count * 4) = 0x13;
      number /= 0x13;
    } while (number * 0x286bca1b + 0x6bca1af < 0xd79435f);
  }

  // Trial division for prime 17 (0x11)
  if (number * -0xf0f0f0f + 0x7878787 < 0xf0f0f0f) {
    do {
      factor_count++;
      *(undefined4 *)(factors_array - 4 + factor_count * 4) = 0x11;
      number /= 0x11;
    } while (number * -0xf0f0f0f + 0x7878787 < 0xf0f0f0f);
  }

  // Trial division for prime 13 (0xd)
  if (number * -0x3b13b13b + 0x9d89d89 < 0x13b13b13) {
    do {
      factor_count++;
      *(undefined4 *)(factors_array - 4 + factor_count * 4) = 0xd;
      number /= 0xd;
    } while (number * -0x3b13b13b + 0x9d89d89 < 0x13b13b13);
  }

  // Trial division for prime 11 (0xb)
  if (number * -0x45d1745d + 0xba2e8ba < 0x1745d175) {
    do {
      factor_count++;
      *(undefined4 *)(factors_array - 4 + factor_count * 4) = 0xb;
      number /= 0xb;
    } while (number * -0x45d1745d + 0xba2e8ba < 0x1745d175);
  }

  // Trial division for prime 8 (Note: 8 is not prime, but logic checks divisibility by 2^3)
  if ((number & 7) == 0) {
    do {
      factor_count++;
      *(undefined4 *)(factors_array - 4 + factor_count * 4) = 8;
      uint temp_val = (number < 0) ? number + 7 : number;
      number = temp_val >> 3;
      if ((temp_val & 0x38) != 0) break;
    } while (1);
  }

  // Trial division for prime 7
  if (number * -0x49249249 + 0x12492492 < 0x24924925) {
    do {
      factor_count++;
      *(undefined4 *)(factors_array - 4 + factor_count * 4) = 7;
      number /= 7;
    } while (number * -0x49249249 + 0x12492492 < 0x24924925);
  }

  // Trial division for prime 5
  if (number * -0x33333333 + 0x19999999 < 0x33333333) {
    do {
      factor_count++;
      *(undefined4 *)(factors_array - 4 + factor_count * 4) = 5;
      number /= 5;
    } while (number * -0x33333333 + 0x19999999 < 0x33333333);
  }

  // Trial division for prime 4 (Note: 4 is not prime, logic checks divisibility by 2^2)
  if ((number & 3) == 0) {
    do {
      factor_count++;
      *(undefined4 *)(factors_array - 4 + factor_count * 4) = 4;
      uint temp_val = (number < 0) ? number + 3 : number;
      number = temp_val >> 2;
      if ((temp_val & 0xc) != 0) break;
    } while (1);
  }

  // Trial division for prime 3
  if (number * -0x55555555 + 0x2aaaaaaa < 0x55555555) {
    do {
      factor_count++;
      *(undefined4 *)(factors_array - 4 + factor_count * 4) = 3;
      number /= 3;
    } while (number * -0x55555555 + 0x2aaaaaaa < 0x55555555);
  }

  // Trial division for prime 2
  if ((number & 1) == 0) {
    do {
      factor_count++;
      *(undefined4 *)(factors_array - 4 + factor_count * 4) = 2;
      uint temp_val = number - ((int)number >> 0x1f);
      number /= 2;
      if ((temp_val & 2) != 0) break;
    } while (1);
  }

  // General trial division for remaining factors > 31 using 6k +/- 1 optimization
  if (0x1f < (int)number) {
    divisor = 0xb; // Start at 11
    do {
      next_divisor = divisor + 2; // Check 6k-1 and 6k+1
      if ((int)number % divisor == 0) {
        do {
          factor_count++;
          *(int *)(factors_array - 4 + factor_count * 4) = divisor;
          number /= divisor;
        } while ((int)number % divisor == 0);
        if ((int)number % next_divisor == 0) {
          do {
            factor_count++;
            *(int *)(factors_array - 4 + factor_count * 4) = next_divisor;
            number /= next_divisor;
          } while ((int)number % next_divisor == 0);
        }
      } else if ((int)number % next_divisor == 0) {
        do {
          factor_count++;
          *(int *)(factors_array - 4 + factor_count * 4) = next_divisor;
          number /= next_divisor;
        } while ((int)number % next_divisor == 0);
      }
      divisor += 6; // Increment by 6 for next pair
    } while (1 < (int)number);
  }

  return factor_count & 0xffffffff; // Return total count of factors found
}
