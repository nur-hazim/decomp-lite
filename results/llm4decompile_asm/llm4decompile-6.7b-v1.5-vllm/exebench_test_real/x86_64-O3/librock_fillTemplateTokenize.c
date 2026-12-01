char *sub_1180(char *a1, int a2, int *a3)
{
 char *result; // eax@1
 char *ptr; // eax@1
 char *ptr2; // eax@1
 int v4; // eax@1
 int v5; // eax@1
 char *v6; // eax@1
 char *v7; // eax@1

 result = (char *)0;
 ptr = a1 + a2;
 v4 = *a3;
 ptr2 = memchr(ptr, 64, (size_t)v4);
 if (ptr2) {
  if (ptr2 > ptr) {
   v5 = ptr2 - ptr;
   *a3 = v5;
   result = "@";
  } else {
   v6 = ptr + 1;
   if (v4 > 1) {
    if (*v6 == '/') {
     v7 = memchr(ptr, 10, (size_t)v4 - 1);
     if (v7) {
      v5 = v7 - ptr;
      if (ptr == a1 || *(ptr - 1) != 10) {
       *a3 = v5;
       result = "@";
      } else {
       v5 += 1;
       *a3 = v5;
       result = "@";
      }
     } else {
      *a3 = v4;
      result = "@";
     }
    } else {
     v7 = memchr(ptr + 1, 64, (size_t)v4 - 1);
     if (v7) {
      v5 = v7 - ptr;
      *a3 = v5 + 1;
      result = "@";
     } else {
      *a3 = v4;
      result = "@";
     }
    }
   } else {
    *a3 = v4;
    result = "@";
   }
  }
 } else {
  *a3 = v4;
  result = "@";
 }
 return result;
}
