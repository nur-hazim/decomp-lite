void
FUN_00101100(tms34010_state *tms, UINT16 apph, UINT16 appv)
{
 UINT32 temp = (tms->accum.d << 16) | (tms->accum.w & 0xffff);
 temp += ((apph >> 7) - tms->accum.b) + ((tms->accum.d * appv) >> 14);
 tms->accum.d = (temp >> 16) & 0xffff;
 tms->accum.w = temp & 0xffff;
}
