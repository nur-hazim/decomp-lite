float sub_10f9(float *a1)
{
 float result; // xmm1
 float v1; // xmm2
 float v2; // xmm3
 float v3; // xmm4

 result = 0.0;
 v1 = *(a1 + 1);
 if (v1 != 0.0) {
  v2 = *a1 - v1;
  if (v2 >= 0.0) {
   result = v2;
  } else {
   v3 = -v2;
   if (v3 > result) {
    result = v3;
   }
  }
 }
 return result;
}
