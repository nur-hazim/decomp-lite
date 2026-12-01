int sub_1119(double t, double X[], int iest, int nvar, double V[], int nhvar, double VH[], int ihvar)
{
    double dV[200];
    double dVH[200];
    double dVH0;
    double dV0;
    int i, j;

    VH -= 1;
    V -= 1;
    X -= 1;

    if (iest > 2000)
    {
        return 1;
    }

    if (nvar == 2)
    {
        dVH[1] = 0.0;
        dV0 = VH[1];
    }
    else if (nvar == 1)
    {
        dVH[1] = 1.0;
        dV0 = (V[2] - V[1]) / (X[2] - X[1]);
    }
    else
    {
        return 2;
    }

    for (i = 2; i <= iest - 1; ++i)
    {
        dV[i] = (V[i] - V[i - 1]) / (X[i] - X[i - 1]);
        dVH[i] = (dV[i] - (V[i + 1] - V[i]) / (X[i + 1] - X[i])) / (X[i + 1] - X[i - 1]);
    }

    if (nhvar == 2)
    {
        dVH0 = 0.0;
        dVH[iest] = VH[iest];
    }
    else if (nhvar == 1)
    {
        dVH0 = 1.0;
        dVH[iest] = (VH[iest] - (V[iest] - V[iest - 1]) / (X[iest] - X[iest - 1])) * (X[iest] - X[iest - 1]) / (X[iest] - X[iest - 2]);
    }
    else
    {
        return 3;
    }

    VH[iest] = (dVH[iest - 1] * dVH0 - dVH[iest]) / (dVH0 * dVH[iest] + 1.0);

    for (j = iest - 1; j >= 1; --j)
    {
        VH[j] = VH[j] * VH[j + 1] + dVH[j];
    }

    return 0;
}
