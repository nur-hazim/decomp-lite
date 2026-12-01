char *
FUN_00101140 ( char * psz_str1 , char * psz_str2 )
{
 char * psz_result = NULL ;
 size_t t_length_1 = 0 ;
 size_t t_length_2 = 0 ;
 size_t t_length = 0 ;
 size_t i = 0 ;

 if ( psz_str1 == NULL || psz_str2 == NULL )
  return NULL ;

 t_length_1 = strlen ( psz_str1 ) ;
 t_length_2 = strlen ( psz_str2 ) ;

 t_length = ( t_length_1 < t_length_2 ) ? t_length_1 : t_length_2 ;

 psz_result = ( char * ) malloc ( t_length + 1 ) ;

 if ( psz_result == NULL )
  return NULL ;

 for ( i = 0 ; i < t_length ; i ++ )
 {
  if ( psz_str1 [ i ] == psz_str2 [ i ] )
   psz_result [ i ] = '0' ;
  else
   psz_result [ i ] = '1' ;
 }

 psz_result [ t_length ] = '\0' ;

 return psz_result ;
}
