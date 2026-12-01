int
FUN_001010f9(double parm1, int *parm2, int *parm3, int *parm4)
{
 int loc1;

 loc1 = (int)(parm1 * 3600.0) % 3600;
 *parm2 = (int)(parm1 * 3600.0) / 3600;
 *parm3 = loc1 / 60;
 *parm4 = loc1 % 60;
 return 0;
}
