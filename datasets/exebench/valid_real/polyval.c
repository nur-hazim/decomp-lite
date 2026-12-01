
# 1 
float polyval(float const p[((7) + 1)], float t)
{
 float x = 0.0;
 for (int i = (7); i >= 0; --i) {
  x = x * t + p[i];
 }
 return x;
}