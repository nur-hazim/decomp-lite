int
FUN_00101100(int p1, uint32 *p2, uint32 p3, int *p4)
{
 if (*p4) {
  *p4 = 0;
  goto L_00101114;
 }
 switch (p1) {
 case 0:
  return 1;
 case -1:
  break;
 default:
  goto L_0010111c;
 }
 switch (*(uint16 *) ((uint16 *) &p1 + 2)) {
 case 0:
  return 1;
 case 1:
  *p2 = 0;
  return 0;
 case 2:
  *p2 = (*p2 + 1 <= p3 ? *p2 + 1 : p3);
  return 0;
 case 3:
  *p2 = ((*(uint16 *) ((uint16 *) &p1 + 4) + *p2) / 2 < *(uint16 *) ((uint16 *) &p1 + 4) + 1 ? *(uint16 *) ((uint16 *) &p1 + 4) + 1 : (*(uint16 *) ((uint16 *) &p1 + 4) + *p2) / 2);
  return 0;
 }
L_0010111c:
 if (p1 > 0 && *(uint16 *) ((uint16 *) &p1 + 4) - *(uint16 *) ((uint16 *) &p1 + 6) == 1) {
  return 1;
 }
 *(uint16 *) ((uint16 *) &p1 + 4) = *p2;
 if (p1 > 0) {
  *(uint16 *) ((uint16 *) &p1 + 2) = 3;
  *p2 = (*(uint16 *) ((uint16 *) &p1 + 4) + *(uint16 *) ((uint16 *) &p1 + 6)) / 2;
 } else {
  *(uint16 *) ((uint16 *) &p1 + 2) = 2;
  *(uint16 *) ((uint16 *) &p1 + 6) = *p2;
  *p2 = *(uint16 *) ((uint16 *) &p1 + 4) + *(uint16 *) ((uint16 *) &p1 + 6);
 }
 return 0;
L_00101114:
 *(uint16 *) ((uint16 *) &p1 + 2) = 1;
 *p2 = 0;
 return 0;
}
