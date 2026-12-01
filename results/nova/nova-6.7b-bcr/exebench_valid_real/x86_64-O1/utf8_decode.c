static int func0(const unsigned char *z, int *pz){
  int i;
  unsigned char c = z[*pz];
  if( c<0x80 ){
    i = c;
    (*pz)++;
  }else if( (c&0xe0)==0xc0 ){
    i = (c&0x1f)<<6;
    i += (z[(*pz)+1]&0x3f);
    (*pz) += 2;
  }else if( (c&0xf0)==0xe0 ){
    i = (c&0x0f)<<12;
    i += (z[(*pz)+1]&0x3f)<<6;
    i += (z[(*pz)+2]&0x3f);
    (*pz) += 3;
  }else if( (c&0xf8)==0xf0 ){
    i = (c&0x07)<<18;
    i += (z[(*pz)+1]&0x3f)<<12;
    i += (z[(*pz)+2]&0x3f)<<6;
    i += (z[(*pz)+3]&0x3f);
    (*pz) += 4;
  }else if( (c&0xfc)==0xf8 ){
    i = (c&0x03)<<24;
    i += (z[(*pz)+1]&0x3f)<<18;
    i += (z[(*pz)+2]&0x3f)<<12;
    i += (z[(*pz)+3]&0x3f)<<6;
    i += (z[(*pz)+4]&0x3f);
    (*pz) += 5;
  }else{
    i = 0x3f;
    (*pz)++;
  }
  return i;
}
