 void sub_112e(int a1, int *a2, int *a3, int *a4)
{
    int i, j, k, l, m, n, o, p, q, r, s, t;
    if (*a3 == 0)
        goto loc_1138;
    if (*a4 == 1)
        goto loc_1148;
    loc_1138:
    for (i = 1; i < a1; i++)
        a2[i] = i + 1;
    *a3 = 0;
    return;
    loc_1148:
    t = a2[1];
    a2[1] = a2[2];
    a2[2] = t;
    *a4 = 0;
    if (a2[a1] != 1)
        goto loc_1168;
    if (a2[1] != (a1 % 2) + 2)
        goto loc_1168;
    for (i = 3; i <= a1; i++)
        if (a2[i] != a2[i - 1] + 1)
            goto loc_1168;
    *a3 = 0;
    return;
    loc_1168:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1188;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1188:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1208;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1208:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1228;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1228:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1248;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1248:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1268;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1268:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1288;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1288:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1308;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1308:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1328;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1328:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1348;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1348:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1368;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1368:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1388;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1388:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1408;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1408:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1428;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1428:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1448;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1448:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1468;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1468:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1488;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1488:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1508;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1508:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1528;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1528:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1548;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1548:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1568;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1568:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1588;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1588:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1608;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1608:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1628;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1628:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1648;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1648:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1668;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1668:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1688;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1688:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1708;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1708:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1728;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1728:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1748;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1748:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1768;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1768:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1788;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1788:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1808;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1808:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1828;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1828:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1848;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1848:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1868;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1868:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1888;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1888:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1908;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1908:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1928;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1928:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1948;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1948:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1968;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1968:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_1988;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_1988:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2008;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2008:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2028;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2028:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2048;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2048:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2068;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2068:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2088;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2088:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2108;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2108:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2128;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2128:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2148;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2148:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2168;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2168:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2188;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2188:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2208;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2208:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2228;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2228:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2248;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2248:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2268;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2268:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2288;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2288:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2308;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2308:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2328;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2328:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2348;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2348:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2368;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2368:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2388;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2388:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2408;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2408:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
                k++;
        if (k != (i % 2) * (i + 1))
            goto loc_2428;
    }
    *a3 = 1;
    *a4 = 1;
    return;
    loc_2428:
    for (i = 1; i < a1; i++)
    {
        k = 0;
        for (j = 1; j <= i; j++)
            if (a2[j] > a2[i + 1])
               
