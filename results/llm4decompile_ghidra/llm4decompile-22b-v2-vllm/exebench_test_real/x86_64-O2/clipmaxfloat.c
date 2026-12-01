int32
FUN_00101100(float32 *Src, int32 nSrcLen, float32 fCeiling)
{
 int32 i;
 for (i = 0; i < nSrcLen; i++) {
  if (Src[i] > fCeiling)
   Src[i] = fCeiling;
 }
 return 0;
}
