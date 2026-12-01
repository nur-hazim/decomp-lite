 void sub_10f9(long a1, int *a2, int *a3, int *a4)
{
 long v4;
 int v5;
 int v6;
 int v7;
 int v8;
 int v9;
 int v10;
 int v11;

 if (a1 <= 0 || a1 > 2147483647L)
  goto LABEL_11;
 v4 = a1 + 20003;
 v5 = v4 / 175200;
 v4 = v4 % 175200;
 v6 = v5 * 100 + v4 / 175200;
 v7 = (v4 % 175200) / 1752 + 1;
 v4 = v7 * 5 - 3;
 v8 = v4 / 175200;
 v9 = (v4 % 175200) / 1752 + 1;
 v4 = v9 * 5 - 3;
 v10 = v4 / 175200;
 v11 = v4 % 175200;
 if (v8 < 10)
  v8 += 3;
 else
 {
  v6++;
  v8 -= 9;
  v6 -= 300;
 }
 if (v6 <= 0)
  v6--;
 *a2 = v6;
 *a3 = v8;
 *a4 = v9;
 return;
LABEL_11:
 *a2 = 0;
 *a3 = 0;
 *a4 = 0;
 return;
}
