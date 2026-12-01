int sub_10f9(int *a1, int *a2, int *a3, int *a4, int *a5, int *a6, int *a7, int *a8)
{
 a4 -= 1;
 a2 -= 1;
 a3 -= 1;
 a5 -= 1;
 v1 = *a1;
 v2 = v1;
 v3 = 1;
 while (1)
 {
  v4 = a4[v3];
  if (a2[v3] < 0)
   goto loc_1100;
  v3 += 1;
  if (v3 > v2)
   goto loc_1100;
 }
 loc_1100:;
 *(a5 + 1) = v3;
 v3 = 1;
 v5 = v3;
 v6 = v1;
 v7 = a3[v3];
 v8 = a2[v3];
 while (1)
 {
  v9 = a4[v3];
  if (v8 == v6)
   goto loc_1120;
  v3 += 1;
  a5[v5] = v3;
 }
 loc_1120:;
 *a6 = v3;
 *a8 = (v1 * 2 - *a6 - 2);
 *a7 = (*a8 + *a1 - 1);
 return 0;
}
