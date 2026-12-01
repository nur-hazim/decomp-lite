uchar Assistant_Human( uchar human )
{
 if( human < 8 )
  return 0;
 return ( human & 1 ) ^ 1;
}
