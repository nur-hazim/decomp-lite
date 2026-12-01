void sub_10f9(int param1, int param2, int param3, int *param4, int *param5, int *param6)
{
 int v6;
 int v7;

 v6 = (param2 < param1) ? param1 : param2;
 if (param3 > v6)
  v6 = param3;
 v7 = (param2 < param1) ? param1 : param2;
 if (param3 < v7)
  v7 = param3;
 if (v6 == 0)
 {
  *param6 = 0;
  *param4 = 0;
  *param5 = 0;
  return;
 }
 if (v6 == v7)
 {
  *param4 = 0;
 }
 else if (v6 == param1 && param2 >= param3)
 {
  *param4 = (param2 - param3) * 600 / (v6 - v7);
 }
 else if (v6 == param1 && param2 < param3)
 {
  *param4 = (param2 - param3) * 60 / (v6 - v7) + 360;
 }
 else if (v6 == param2)
 {
  *param4 = (param3 - param1) * 60 / (v6 - v7) + 120;
 }
 else
 {
  *param4 = (param1 - param2) * 60 / (v6 - v7) + 240;
 }
 if (*param4 >= 3600)
  *param4 -= 3600;
 if (*param4 < 0)
  *param4 += 3600;
 *param5 = (v6 - v7) * 255 / v6;
 *param6 = v6;
 return;
}
