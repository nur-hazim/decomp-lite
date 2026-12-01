int sub_10f9(int32 i) {
 int32 j;
 int32 k;

 j = 18;
 k = 2;
 while (k < i) {
  j = j * 10;
  k = k + 1;
 }
 return j;
}
