float *
FUN_0010118e(float * ptr_00101194)
{
 int word_00101190;
 int word_0010119c;
 int word_001011a0;
 float * ptr_00101198 = (float *) 0x001011b4;
 float * ptr_001011a4;
 float word_001011ac;
 float word_001011b0;
 for (word_00101190 = 0; word_00101190 <= 0x0010118f; word_00101190++)
  ptr_00101198[word_00101190] = 0;
 for (word_00101190 = 0; word_00101190 <= 0x0010118f; word_00101190++) {
  word_001011b0 = 1;
  for (word_0010119c = word_00101190 - 1; word_0010119c >= 0; word_0010119c--) {
   if (word_001011b0) {
    if (ptr_00101194[word_00101190] > ptr_00101198[word_0010119c]) {
     if (word_0010119c == word_00101190 - 1) {
      ptr_00101198[word_00101190] =
       ptr_00101194[word_00101190];
      word_001011b0 = 0;
     } else {
      for (word_001011a0 = word_00101190 - 1;
       word_001011a0 >= word_0010119c;
       word_001011a0--)
       ptr_00101198[word_001011a0 +
        1] =
        ptr_00101198
        [word_001011a0];
      ptr_00101198[word_0010119c] =
       ptr_00101194[word_00101190];
      word_001011b0 = 0;
     }
    }
   }
  }
  if (word_001011b0) {
   for (word_001011a0 = word_00101190 - 1; word_001011a0 >= 0; word_001011a0--)
    ptr_00101198[word_001011a0 + 1] =
     ptr_00101198[word_001011a0];
   ptr_00101198[0] = ptr_00101194[word_00101190];
  }
 }
 ptr_001011a4 = ptr_00101198;
 return ptr_001011a4;
}
