bool sub_10f9(int32 a1, int32 a2)
{
 if (a1 == 1) {
  return 1;
 }
 if (a2 == 0) {
  return a1 == 0;
 }
 if (a2 == -1) {
  return a1 == -1;
 }
 if (a1 == 0) {
  return 0;
 }
 if (a1 % a2 != 0) {
  return 0;
 }
 if (a1 / a2 == 1) {
  return 1;
 }
 return 0;
}
