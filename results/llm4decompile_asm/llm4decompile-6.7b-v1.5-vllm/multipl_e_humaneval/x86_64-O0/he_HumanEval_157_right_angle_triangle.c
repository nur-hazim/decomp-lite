bool sub_10f9(int32 a, int32 b, int32 c)
{
 int32 a2, b2, c2;

 a2 = a * a;
 b2 = b * b;
 c2 = c * c;
 return (a2 + b2 == c2 || a2 + c2 == b2 || b2 + c2 == a2);
}
