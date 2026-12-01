void sub_116e(int *a1, int a2, int a3, int a4, int a5, int *a6)
{
 int v6 = 0;
 int v7 = a3;
 int v8 = a1[v7];

 while (1) {
  if (v8 < a4) {
   a3++;
  } else {
   v6++;
  }
  v7++;
  if (v7 > a2) {
   v8 = a5 + 1;
  } else {
   v8 = a1[v7];
  }
  if (v8 >= a5) {
   break;
  }
 }
 a6[0] = v6;
 a6[1] = a3;
 return;
}
