 int sub_10f9(char *a1, char *a2, char *a3)
{
    char *v3; // rbx
    char v4; // al

    v3 = a3;
    while ( 1 )
    {
        v4 = *a1;
        if ( !v4 )
            return 1;
        if ( !*a2 )
            return 0;
        if ( v4 == *a2 )
        {
            *v3 = '+';
            a1++;
            a2++;
            v3++;
        }
        else
        {
            a2++;
            if ( !*a2 )
                return 0;
        }
    }
}
