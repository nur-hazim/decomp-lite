int sub_10f9(int32 a, int32 b, int32 c) {
  int32 ab = a * a;
  int32 bc = b * b;
  int32 ca = c * c;
  return (ab + bc == ca) || (ab + ca == bc) || (bc + ca == ab);
}
