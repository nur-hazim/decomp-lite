char *sub_114c(char *a1, int a2, int *a3)
{
 char *result; // eax@1
 char *ptr; // eax@1
 char *ptr2; // eax@1
 int v3; // eax@1
 int v4; // eax@1

 ptr = a1 + a2;
 v3 = *a3;
 ptr2 = memchr(ptr, 64, (size_t)v3);
 if (ptr2) {
  if (ptr2 > ptr) {
   v4 = ptr2 - ptr;
   *a3 = v4;
   result = "@";
  } else {
   v4 = v3 - 1;
   ptr2 = memchr(ptr + 1, 64, (size_t)v4);
   if (ptr2) {
    v4 = ptr2 + 1 - ptr;
    *a3 = v4;
    result = "@@";
   } else {
    result = "@";
   }
  }
 } else {
  if (v3 < 2) {
   result = "@";
  } else {
   if (ptr[1] == '/' && ptr[2] == '/') {
    ptr2 = memchr(ptr, 10, (size_t)v3);
    if (ptr2) {
     v4 = ptr2 - ptr;
     if (ptr == a1 || ptr[-1] == 10) {
      v4++;
     }
     *a3 = v4;
     result = "\n";
    } else {
     result = "@";
    }
   } else {
    result = "@";
   }
  }
 }
 return result;
}
