void removeCharsFromString( char *string, const char *badChars )
{
 int i, j, k;
 int found;

 for( i = 0; string[ i ]; i++ )
 {
  found = 0;
  for( j = 0; badChars[ j ]; j++ )
  {
   if( string[ i ] == badChars[ j ] )
   {
    found = 1;
    break;
   }
  }

  if( !found )
  {
   string[ k++ ] = string[ i ];
  }
 }

 string[ k ] = '\0';
}
