#include <stdio.h>

#include <stdlib.h>

#include <fcntl.h>

#include <string.h>

# 1 
int
sha_hash(int *data, int *hash)
{
  int W[80];
  unsigned int A=hash[0], B=hash[1], C=hash[2], D=hash[3], E=hash[4];
  unsigned int t, x, TEMP;

  for (t=0; t<16; t++)
    {

      W[t]=(data[t]<<24 & 0xff000000) | (data[t]<<8 & 0x00ff0000) | (data[t]>>8 & 0x0000ff00) | (data[t]>>24 & 0x000000ff);



    }



  for (t=16; t<80; t++)
    {
      x=W[t-3] ^ W[t-8] ^ W[t-14] ^ W[t-16];
      W[t]=((x<<1) | ((x>>31) & 1));
    }




  for (t=0; t<20; t++)
    {
      TEMP=((A<<5) | ((A>>27) & 0x1f)) + ((B & C) | ((~B) & D)) + E + W[t] + 0x5a827999;
      E=D;
      D=C;
      C=((B<<30) | ((B>>2) & 0x3fffffff));
      B=A;
      A=TEMP;
    }
  for (; t<40; t++)
    {
      TEMP=((A<<5) | ((A>>27) & 0x1f)) + (B ^ C ^ D) + E + W[t] + 0x6ed9eba1;
      E=D;
      D=C;
      C=((B<<30) | ((B>>2) & 0x3fffffff));
      B=A;
      A=TEMP;
    }
  for (; t<60; t++)
    {
      TEMP=((A<<5) | ((A>>27) & 0x1f)) + ((B & C) | (B & D) | (C & D)) + E + W[t] + 0x8f1bbcdc;
      E=D;
      D=C;
      C=((B<<30) | ((B>>2) & 0x3fffffff));
      B=A;
      A=TEMP;
    }
  for (; t<80; t++)
    {
      TEMP=((A<<5) | ((A>>27) & 0x1f)) + (B ^ C ^ D) + E + W[t] + 0xca62c1d6;
      E=D;
      D=C;
      C=((B<<30) | ((B>>2) & 0x3fffffff));
      B=A;
      A=TEMP;
    }
  hash[0]+=A;
  hash[1]+=B;
  hash[2]+=C;
  hash[3]+=D;
  hash[4]+=E;
  return 0;
}