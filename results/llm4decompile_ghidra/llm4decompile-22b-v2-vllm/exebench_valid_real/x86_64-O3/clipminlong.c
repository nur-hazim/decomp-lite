int32
FUN_00101100(int32 * ptr_00101100, int32 word_00101104, int32 dword_00101108)
{
 int32 eax_0010110c = 0x00000000;
 int32 edx_00101110;

 edx_00101110 = dword_00101108;
 if (edx_00101110 > 0x00000000) {
  do {
   if (*ptr_00101100 < word_00101104) {
    *ptr_00101100 = word_00101104;
   }
   ptr_00101100 = ptr_00101100 + 0x00000004;
   edx_00101110 = edx_00101110 + 0xffffffff;
  } while (edx_00101110 != 0x00000000);
 }
 return eax_0010110c;
}
