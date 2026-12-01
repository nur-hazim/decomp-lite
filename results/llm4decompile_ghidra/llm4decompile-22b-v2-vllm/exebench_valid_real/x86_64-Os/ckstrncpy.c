int
StrCopy( char *dst, const char *src, int siz )
{
    int i;

    if ( ( siz <= 0 ) || ( src == NULL ) )
    {
        if ( dst != NULL )
        {
            dst[0] = '\0';
        }
        return 0;
    }

    if ( dst == NULL )
    {
        return 0;
    }

    for ( i = 0; ( src[i] != '\0' ) && ( i < siz - 1 ); i++ )
    {
        dst[i] = src[i];
    }

    dst[i] = '\0';

    return i;
}
