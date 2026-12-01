u32 sub_10f9(u32 arg0, u32 arg1)
{
    if (arg0 > arg1)
    {
        return arg1;
    }
    else
    {
        if (arg1 & 1)
        {
            if (arg0 < arg1)
            {
                return arg1 - 1;
            }
            else
            {
                return 0xFFFFFFFF;
            }
        }
        else
        {
            return arg1;
        }
    }
}
