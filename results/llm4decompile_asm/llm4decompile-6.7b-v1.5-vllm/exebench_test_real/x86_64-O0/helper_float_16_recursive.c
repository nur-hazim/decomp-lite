void sub_10f9(float *x, int n)
{
    int i, j, k, l;

    for (i = 0; i < 8192; i += 64)
 for (j = 0; j < 8; j += 8)
     for (k = 0; k < 8; k += 8)
  for (l = 0; l < 8; l += 8)
      x[i+j+k+l] += x[i+j+k+l+8];

    if (n == 16) {
 sub_10f9(x+32768, 13);
 sub_10f9(x+49152, 13);
 sub_10f9(x+65536, 13);
 sub_10f9(x+81920, 13);
 sub_10f9(x+98304, 13);
 sub_10f9(x+114688, 13);
 sub_10f9(x+131072, 13);
 sub_10f9(x+147456, 13);
    }

    for (i = 0; i < 65536; i += 8192)
 for (j = 0; j < 65536; j += 8192)
     for (k = 0; k < 8; k += 8)
  for (l = 0; l < 8; l += 8)
      x[i+j+k+l] += x[i+j+k+l+8192];
}
