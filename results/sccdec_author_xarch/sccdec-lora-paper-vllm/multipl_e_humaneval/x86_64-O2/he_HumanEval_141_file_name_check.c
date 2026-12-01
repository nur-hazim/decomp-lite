 char *sub_1140(char *a1) {
 int i;
 int l;
 int n;
 int c;
 int d;
 char *result;

 l = strlen(a1);
 n = 0;
 c = 0;
 d = -1;
 for (i = 0; i < l; i++) {
  if (a1[i] >= '0' && a1[i] <= '9') {
   n++;
  } else if (a1[i] == '.') {
   c++;
   d = i;
  } else {
   return "0";
  }
 }
 if (n > 3 || c != 1 || d == -1) {
  return "0";
 }
 if (a1[0] >= 'A' && a1[0] <= 'Z' || a1[0] >= 'a' && a1[0] <= 'z') {
  a1 += d + 1;
  if (!strcmp(a1, "in")) {
   result = "0";
  } else if (!strcmp(a1, "cm")) {
   result = "1";
  } else if (!strcmp(a1, "mm")) {
   result = "2";
  } else {
   result = "0";
  }
 } else {
  result = "0";
 }
 return result;
}
