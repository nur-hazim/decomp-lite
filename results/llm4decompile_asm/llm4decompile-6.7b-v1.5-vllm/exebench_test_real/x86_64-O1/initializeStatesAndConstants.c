void sub_112e(byte *a1, byte *a2)
{
 *a1 = (byte) 0x00;
 *a2 = (byte) 0x00;

 if (sub_112e_1()) {
  *a1 = (byte) 0x01;
 }

 if (sub_112e_2()) {
  *a2 = (byte) 0x01;
 }

 return;
}
