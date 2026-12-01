void multiply_u128_u128(unsigned __int128 *res, unsigned long long *a, unsigned long long *b)
{
  unsigned __int128 a_val, b_val, temp;
  unsigned long long low, high;
  unsigned long long carry = 0;

  // Initialize a and b as 128-bit integers from the 64-bit arrays
  a_val = ((unsigned __int128)a[1] << 64) | a[0];
  b_val = ((unsigned __int128)b[1] << 64) | b[0];

  // The original decompiled code is a manual implementation of 256-bit multiplication 
  // (or 128x128 -> 256) using 64-bit chunks.
  // Based on the pattern of param_1[0] through param_1[5], it is calculating a product.
  
  unsigned long long a0 = a[0], a1 = a[1], a2 = a[2], a3 = a[3];
  unsigned long long b0 = b[0], b1 = b[1], b2 = b[2], b3 = b[3];

  // Reconstructing the multiplication logic (simulating the manual carry chain)
  unsigned __int128 p0 = (unsigned __int128)a0 * b0;
  res[0] = (unsigned long long)p0;
  unsigned long long c1 = (unsigned long long)(p0 >> 64);

  unsigned __int128 p1 = (unsigned __int128)a0 * b1 + (unsigned __int128)a1 * b0 + c1;
  res[1] = (unsigned long long)p1;
  unsigned long long c2 = (unsigned long long)(p1 >> 64);

  unsigned __int128 p2 = (unsigned __int128)a0 * b2 + (unsigned __int128)a1 * b1 + (unsigned __int128)a2 * b0 + c2;
  res[2] = (unsigned long long)p2;
  unsigned long long c3 = (unsigned long long)(p2 >> 64);

  unsigned __int128 p3 = (unsigned __int128)a0 * b3 + (unsigned __int128)a1 * b2 + (unsigned __int128)a2 * b1 + (unsigned __int128)a3 * b0 + c3;
  res[3] = (unsigned long long)p3;
  unsigned long long c4 = (unsigned long long)(p3 >> 64);

  unsigned __int128 p4 = (unsigned __int128)a1 * b3 + (unsigned __int128)a2 * b2 + (unsigned __int128)a3 * b1 + c4;
  res[4] = (unsigned long long)p4;
  unsigned long long c5 = (unsigned long long)(p4 >> 64);

  unsigned __int128 p5 = (unsigned __int128)a2 * b3 + (unsigned __int128)a3 * b2 + c5;
  res[5] = (unsigned long long)p5;
  unsigned long long c6 = (unsigned long long)(p5 >> 64);

  unsigned __int128 p6 = (unsigned __int128)a3 * b3 + c6;
  res[6] = (unsigned long long)p6; // Fixed I1, I6
  
  return; // fixed I5
}
