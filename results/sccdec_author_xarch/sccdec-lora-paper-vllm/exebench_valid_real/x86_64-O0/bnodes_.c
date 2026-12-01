uchar sub_10f9(int *a1, int *a2, int *a3, int *a4, int *a5, int *a6, int *a7, int *a8)
{
 a4--;
 a2--;
 a3--;
 a5--;
 v10 = *a1;
 v2 = v10;
 v3 = 1;
LABEL_11:
 v4 = *(a4 + v3);
 if (*(a2 + v3) < 0) {
  goto LABEL_13;
 }
 v3++;
 if (v3 > v2) {
  goto LABEL_14;
 }
 goto LABEL_11;
LABEL_13:
 *(a5 + 1) = v3;
 v3 = 1;
 v5 = v3;
LABEL_12:
 v6 = *(a4 + v3);
 v7 = *(a3 + v3);
 v8 = *(a2 + v3);
 if (v6 != v5) {
  goto LABEL_15;
 }
 goto LABEL_12;
LABEL_15:
 *a6 = v3;
 *a8 = (v10 * 2 - *a6 - 2);
 *a7 = (*a8 + *a1 - 1);
 return 0;
LABEL_14:
 *a6 = 0;
 *a8 = (v3 - 2) * 3;
 *a7 = (v3 - 2) * 2;
 return 0;
}
