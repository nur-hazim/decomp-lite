int FUN_0010114e(uint32_t *a,uint32_t *b)
{
 uint32_t c,d,t;
 uint32_t A,B,C,D,E;
 uint32_t T1,T2;
 uint32_t W[80];
 int i;
 A=b[0];
 B=b[1];
 C=b[2];
 D=b[3];
 E=b[4];
 for(i=0;i<16;i++)
 {
  t=a[i];
  W[i]=((((t) & 0xff000000) >> 24) | (((t) & 0x00ff0000) >> 8) | (((t) & 0x0000ff00) << 8) | (((t) & 0x000000ff) << 24));
 }
 for(i=16;i<80;i++)
 {
  c=(W[i-3] ^ W[i-8] ^ W[i-14] ^ W[i-16]);
  W[i]=((((c) & 0xff000000) >> 1) | (((c) & 0x80000000) >> 31) | (((c) & 0x7fffffff) << 1));
 }
 for(i=0;i<20;i++)
 {
  t=( (((A) << (5)) | ((A) >> (32-(5)))) + ((B & C) | (~B & D)) + E + W[i] + 0x5a827999L );
  E=D;
  D=C;
  C=((((B) << (30)) | ((B) >> (32-(30)))) & 0x3fffffffL) | (((B) & 0x3fffffffL) << 30);
  B=A;
  A=t;
 }
 for(i=20;i<40;i++)
 {
  t=( (((A) << (5)) | ((A) >> (32-(5)))) + (B ^ C ^ D) + E + W[i] + 0x6ed9eba1L );
  E=D;
  D=C;
  C=((((B) << (30)) | ((B) >> (32-(30)))) & 0x3fffffffL) | (((B) & 0x3fffffffL) << 30);
  B=A;
  A=t;
 }
 for(i=40;i<60;i++)
 {
  t=( (((A) << (5)) | ((A) >> (32-(5)))) + ((B & C) | (B & D) | (C & D)) + E + W[i] + 0x8f1bbcdcL );
  E=D;
  D=C;
  C=((((B) << (30)) | ((B) >> (32-(30)))) & 0x3fffffffL) | (((B) & 0x3fffffffL) << 30);
  B=A;
  A=t;
 }
 for(i=60;i<80;i++)
 {
  t=( (((A) << (5)) | ((A) >> (32-(5)))) + (B ^ C ^ D) + E + W[i] + 0xca62c1d6L );
  E=D;
  D=C;
  C=((((B) << (30)) | ((B) >> (32-(30)))) & 0x3fffffffL) | (((B) & 0x3fffffffL) << 30);
  B=A;
  A=t;
 }
 b[0]+=A;
 b[1]+=B;
 b[2]+=C;
 b[3]+=D;
 b[4]+=E;
 return 0;
}
