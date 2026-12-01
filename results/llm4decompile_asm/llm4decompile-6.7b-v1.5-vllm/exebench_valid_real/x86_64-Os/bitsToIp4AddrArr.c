int sub_10f9(int a0, byte *a1)
{
 a1[0] = (byte)(a0>>24);
 a1[1] = (byte)((a0>>16)&0xFF);
 a1[2] = (byte)((a0>>8)&0xFF);
 a1[3] = (byte)(a0&0xFF);
 return 0;
}
