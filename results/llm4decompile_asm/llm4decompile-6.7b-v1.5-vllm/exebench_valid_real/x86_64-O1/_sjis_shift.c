void sub_112e(char *a1, char *a2)
{
 int v2; // eax
 int v3; // eax
 int v4; // eax
 int v5; // eax
 int v6; // eax

 v2 = *a1;
 v3 = *a2;
 v4 = v2 >= 160;
 v5 = v3 >= 158;
 v6 = v4 ? 176 : 128;
 v2 = v2 - v6;
 v3 = v3 - 31;
 v2 = v2 * 2;
 v2 = v2 - v5;
 *a1 = v2;
 *a2 = v3;
 return;
}
