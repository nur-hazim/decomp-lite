void multiply_uint128_x4(unsigned __int128 *res, unsigned long long *a, unsigned long long *b)
{
  unsigned __int128 prod;
  unsigned long long a0 = a[0], a1 = a[1], a2 = a[2], a3 = a[3];
  unsigned long long b0 = b[0], b1 = b[1], b2 = b[2], b3 = b[3];
  unsigned long long carry = 0;
  unsigned long long temp_low, temp_high;

  // Column 0
  prod = (unsigned __int128)a0 * b0;
  res[0] = prod.low;
  carry = prod.high;

  // Column 1
  unsigned __int128 p1_0 = (unsigned __int128)a0 * b1;
  unsigned __int128 p1_1 = (unsigned __int128)a1 * b0;
  unsigned long long sum1_low = p1_0.low + p1_1.low;
  unsigned long long sum1_high = p1_0.high + p1_1.high + (sum1_low < p1_0.low);
  
  res[1] = sum1_low + carry;
  carry = sum1_high + (res[1] < carry);

  // Column 2
  unsigned __int128 p2_0 = (unsigned __int128)a0 * b2;
  unsigned __int128 p2_1 = (unsigned __int128)a1 * b1;
  unsigned __int128 p2_2 = (unsigned __int128)a2 * b0;
  unsigned long long sum2_low = p2_0.low + p2_1.low + p2_2.low;
  unsigned long long sum2_high = p2_0.high + p2_1.high + p2_2.high + 
                                (sum2_low < p2_0.low) + ((sum2_low - p2_0.low) < p2_1.low);
  
  res[2] = sum2_low + carry;
  carry = sum2_high + (res[2] < carry);

  // Column 3
  unsigned __int128 p3_0 = (unsigned __int128)a0 * b3;
  unsigned __int128 p3_1 = (unsigned __int128)a1 * b2;
  unsigned __int128 p3_2 = (unsigned __int128)a2 * b1;
  unsigned __int128 p3_3 = (unsigned __int128)a3 * b0;
  unsigned long long sum3_low = p3_0.low + p3_1.low + p3_2.low + p3_3.low;
  unsigned long long sum3_high = p3_0.high + p3_1.high + p3_2.high + p3_3.high + 
                                (sum3_low < p3_0.low) + ((sum3_low - p3_0.low) < p3_1.low) + 
                                ((sum3_low - p3_0.low - p3_1.low) < p3_2.low);
  
  res[3] = sum3_low + carry;
  carry = sum3_high + (res[3] < carry);

  // Column 4
  unsigned __int128 p4_0 = (unsigned __int128)a1 * b3;
  unsigned __int128 p4_1 = (unsigned __int128)a2 * b2;
  unsigned __int128 p4_2 = (unsigned __int128)a3 * b1;
  unsigned long long sum4_low = p4_0.low + p4_1.low + p4_2.low;
  unsigned long long sum4_high = p4_0.high + p4_1.high + p4_2.high + 
                                (sum4_low < p4_0.low) + ((sum4_low - p4_0.low) < p4_1.low);
  
  res[4] = sum4_low + carry;
  carry = sum4_high + (res[4] < carry);

  // Column 5
  unsigned __int128 p5_0 = (unsigned __int128)a2 * b3;
  unsigned __int128 p5_1 = (unsigned __int128)a3 * b2;
  unsigned long long sum5_low = p5_0.low + p5_1.low;
  unsigned long long sum5_high = p5_0.high + p5_1.high + (sum5_low < p5_0.low);
  
  res[5] = sum5_low + carry;
  carry = sum5_high + (res[5] < carry);

  // Column 6
  unsigned __int128 p6_0 = (unsigned __int128)a3 * b3;
  res[6] = p6_0.low + carry;
  res[7] = p6_0.high + (res[6] < carry);
} //fixed
