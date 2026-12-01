char *
FUN_00101139 ( char * lhs, char * rhs )
{
    size_t lhs_len = strlen ( lhs );
    size_t rhs_len = strlen ( rhs );
    size_t i, j, k;
    char * p;

    if ( ( p = malloc ( lhs_len + 1 ) ) == NULL ) {
        return NULL;
    }

    for ( i = 0, k = 0; i != lhs_len; ++i ) {
        for ( j = 0; j != rhs_len; ++j ) {
            if ( lhs[i] == rhs[j] ) {
                break;
            }
        }

        if ( j == rhs_len ) {
            p[k++] = lhs[i];
        }
    }

    p[k] = '\0';

    for ( i = 0; i < k - 1; ++i ) {
        if ( p[i] != p[k - 1] ) {
            break;
        }
    }

    if ( i == k - 1 ) {
        p[k - 1] = '\0';
    }

    return p;
}
