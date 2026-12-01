void multiply_u128_x4(unsigned __int128 *res, unsigned long long *a, unsigned long long *b)
{
  unsigned __int128 a_val[4];
  unsigned __int128 b_val[4];
  unsigned __int128 temp;
  unsigned long long carry = 0;
  unsigned long long low, high;

  // Load inputs into 128-bit representations to simplify multiplication
  for (int i = 0; i < 4; i++) {
    a_val[i] = a[i];
    b_val[i] = b[i];
  }

  // The original code implements a multi-precision multiplication (likely 256-bit or 512-bit)
  // broken down into 64-bit chunks. We reconstruct the logic into a readable form.

  // Column 0
  temp = a_val[0] * b_val[0];
  res[0] = (unsigned long long)temp;
  carry = (unsigned long long)(temp >> 64);

  // Column 1
  unsigned __int128 t1 = a_val[0] * b_val[1];
  unsigned __int128 t2 = a_val[1] * b_val[0];
  unsigned __int128 sum1 = t1 + t2 + carry;
  res[1] = (unsigned long long)sum1;
  carry = (unsigned long long)(sum1 >> 64);

  // Column 2
  unsigned __int128 t3 = a_val[0] * b_val[2];
  unsigned __int128 t4 = a_val[1] * b_val[1];
  unsigned __int128 t5 = a_val[2] * b_val[0];
  unsigned __int128 sum2 = t3 + t4 + t5 + carry;
  res[2] = (unsigned long long)sum2;
  carry = (unsigned long long)(sum2 >> 64);

  // Column 3
  unsigned __int128 t6 = a_val[0] * b_val[3];
  unsigned __int128 t7 = a_val[1] * b_val[2];
  unsigned __int128 t8 = a_val[2] * b_val[1];
  unsigned __int128 t9 = a_val[3] * b_val[0];
  unsigned __int128 sum3 = t6 + t7 + t8 + t9 + carry;
  res[3] = (unsigned long long)sum3;
  carry = (unsigned long long)(sum3 >> 64);

  // Column 4
  unsigned __int128 t10 = a_val[1] * b_val[3];
  unsigned __int128 t11 = a_val[2] * b_val[2];
  unsigned __int128 t12 = a_val[3] * b_val[1];
  unsigned __int128 sum4 = t10 + t11 + t12 + carry;
  res[4] = (unsigned long long)sum4;
  carry = (unsigned long long)(sum4 >> 64);

  // Column 5
  unsigned __int128 t13 = a_val[2] * b_val[3];
  unsigned __int128 t14 = a_val[3] * b_val[2];
  unsigned __int128 sum5 = t13 + t14 + carry;
  res[5] = (unsigned long long)sum5;
  carry = (unsigned long long)(sum5 >> 64);

  // Column 6
  unsigned __int128 t15 = a_val[3] * b_val[3];
  unsigned __int128 sum6 = t15 + carry;
  res[6] = (unsigned long long)sum6;
  res[7] = (unsigned long long)(sum6 >> 64); // Fixed I1, I5, I6
} //fixed
