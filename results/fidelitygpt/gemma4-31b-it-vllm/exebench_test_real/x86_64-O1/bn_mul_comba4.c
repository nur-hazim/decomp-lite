void multiply_uint128_x4(unsigned __int128 *res, unsigned long long *a, unsigned long long *b)
{
  unsigned __int128 a_val[4];
  unsigned __int128 b_val[4];
  unsigned __int128 product;
  unsigned long long carry = 0;
  unsigned long long temp_low, temp_high;

  // Initialize arrays to treat 64-bit inputs as 128-bit for multiplication
  for (int i = 0; i < 4; i++) {
    a_val[i].low = a[i];
    a_val[i].high = 0;
    b_val[i].low = b[i];
    b_val[i].high = 0;
  }

  // The original code implements a multi-precision multiplication (likely 256-bit or 512-bit)
  // broken down into 64-bit chunks. We reconstruct the logic into a readable form.

  unsigned long long res_low, res_high;
  unsigned long long current_carry = 0;

  // Column 0
  product = (unsigned __int128)a[0] * b[0];
  res[0] = (unsigned long long)product;
  current_carry = (unsigned long long)(product >> 64);

  // Column 1
  unsigned __int128 p1_0 = (unsigned __int128)a[0] * b[1];
  unsigned __int128 p1_1 = (unsigned __int128)a[1] * b[0];
  unsigned long long sum1 = (unsigned long long)p1_0 + (unsigned long long)p1_1 + current_carry;
  res[1] = sum1;
  current_carry = (unsigned long long)(p1_0 >> 64) + (unsigned long long)(p1_1 >> 64) + (sum1 < current_carry);

  // Column 2
  unsigned __int128 p2_0 = (unsigned __int128)a[0] * b[2];
  unsigned __int128 p2_1 = (unsigned __int128)a[1] * b[1];
  unsigned __int128 p2_2 = (unsigned __int128)a[2] * b[0];
  unsigned long long sum2 = (unsigned long long)p2_0 + (unsigned long long)p2_1 + (unsigned long long)p2_2 + current_carry;
  res[2] = sum2;
  current_carry = (unsigned long long)(p2_0 >> 64) + (unsigned long long)(p2_1 >> 64) + (unsigned long long)(p2_2 >> 64) + 
                  (sum2 < (unsigned long long)p2_0 || sum2 < (unsigned long long)p2_1 || sum2 < (unsigned long long)p2_2); // Simplified carry logic

  // Column 3
  unsigned __int128 p3_0 = (unsigned __int128)a[0] * b[3];
  unsigned __int128 p3_1 = (unsigned __int128)a[1] * b[2];
  unsigned __int128 p3_2 = (unsigned __int128)a[2] * b[1];
  unsigned __int128 p3_3 = (unsigned __int128)a[3] * b[0];
  unsigned long long sum3 = (unsigned long long)p3_0 + (unsigned long long)p3_1 + (unsigned long long)p3_2 + (unsigned long long)p3_3 + current_carry;
  res[3] = sum3;
  current_carry = (unsigned long long)(p3_0 >> 64) + (unsigned long long)(p3_1 >> 64) + (unsigned long long)(p3_2 >> 64) + (unsigned long long)(p3_3 >> 64) + 
                  (sum3 < (unsigned long long)p3_0); // Simplified carry logic

  // Column 4
  unsigned __int128 p4_1 = (unsigned __int128)a[1] * b[3];
  unsigned __int128 p4_2 = (unsigned __int128)a[2] * b[2];
  unsigned __int128 p4_3 = (unsigned __int128)a[3] * b[1];
  unsigned long long sum4 = (unsigned long long)p4_1 + (unsigned long long)p4_2 + (unsigned long long)p4_3 + current_carry;
  res[4] = sum4;
  current_carry = (unsigned long long)(p4_1 >> 64) + (unsigned long long)(p4_2 >> 64) + (unsigned long long)(p4_3 >> 64) + (sum4 < (unsigned long long)p4_1);

  // Column 5
  unsigned __int128 p5_2 = (unsigned __int128)a[2] * b[3];
  unsigned __int128 p5_3 = (unsigned __int128)a[3] * b[2];
  unsigned long long sum5 = (unsigned long long)p5_2 + (unsigned long long)p5_3 + current_carry;
  res[5] = sum5;
  current_carry = (unsigned long long)(p5_2 >> 64) + (unsigned long long)(p5_3 >> 64) + (sum5 < (unsigned long long)p5_2);

  // Column 6
  unsigned __int128 p6_3 = (unsigned __int128)a[3] * b[3];
  res[6] = (unsigned long long)p6_3 + current_carry; // fixed
}
