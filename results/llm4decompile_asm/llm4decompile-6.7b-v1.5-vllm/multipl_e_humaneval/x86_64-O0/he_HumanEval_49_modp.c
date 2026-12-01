u32 sub_1175(u32 arg0, u32 arg1)
{
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;

    if (arg1 > 0)
    {
        if (arg1 != 1)
        {
            if (arg0 < 0)
            {
                return 0;
            }

            v1 = arg0;
            v2 = arg1;
            v3 = 1 % v2;
            v4 = 2 % v2;

            while (v1)
            {
                if (v1 & 1)
                {
                    v3 = sub_1175(v3, v4);
                }

                v4 = sub_1175(v4, v4);
                v1 >>= 1;
            }

            return v3;
        }

        return 0;
    }

    return 0;
}
