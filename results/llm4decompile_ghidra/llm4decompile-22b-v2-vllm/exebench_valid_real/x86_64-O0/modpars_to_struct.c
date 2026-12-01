int FUN_0010116e(int *i_ctx_high, int *i_ctx_low, int *i_ctx_last, int *i_ctx_cur, int *i_ctx_stack)
{
    if ( *i_ctx_low == 1 )
    {
        *i_ctx_high = *i_ctx_cur;
        return 1;
    }
    else if ( *i_ctx_low > *i_ctx_last )
    {
        *i_ctx_high = *i_ctx_cur;
        *i_ctx_last = *i_ctx_low;
        i_ctx_stack[*i_ctx_low - 2] = *i_ctx_cur;
        return 1;
    }
    else if ( *i_ctx_low > 1 )
    {
        *i_ctx_high = i_ctx_stack[*i_ctx_low - 2];
        return 0;
    }
    return 0;
}
