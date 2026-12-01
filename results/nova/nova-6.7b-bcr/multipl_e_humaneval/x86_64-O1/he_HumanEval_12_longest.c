static struct Range func0(
  const char *zColl, 
  const char *zIn, u8 enc, 
  CollatingFunc compare
){
  struct Range rc;
  if( zIn==0 ){
    rc.iStart = 0;
    rc.iEnd = 0;
  }else{
    const char *z = zIn;
    const char *z1 = z;
    u32 iLow = 0;
    u32 iHigh = compare(zColl, z1, enc);
    while( (z1 - zIn)<(i16)(z1 - z) ){
      z1++;
      u32 i = compare(zColl, z1, enc);
      if( i<iHigh ){
        iHigh = i;
        z = z1;
      }
    }
    iLow = compare(z+1, z, enc);
    if( iLow==0 ){
      rc.iStart = 0;
      rc.iEnd = 0;
    }else{
      compare(iLow, z, iLow, z);
      rc.iStart = iLow;
      rc.iEnd = iLow+1;
    }
    rc.iLow = iLow;
    rc.iHigh = iHigh;
  }
  return rc;
}
