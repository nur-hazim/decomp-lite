static
cmsUInt8Number* func0(cmsUInt8Number* Line, cmsUInt32Number nEntries)
{
    cmsUInt8Number* Out;
    cmsFloat64Number Max, Min, Range;
    cmsUInt32Number i;

    if (nEntries == 0) return NULL;

    Max = (cmsFloat64Number) Line[0];
    Min = (cmsFloat64Number) Line[0];

    for (i=0; i < nEntries; i++) {

        if (Line[i] > Max) Max = (cmsFloat64Number) Line[i];
        if (Line[i] < Min) Min = (cmsFloat64Number) Line[i];
    }

    Range = Max - Min;

    Out = (cmsUInt8Number*) _cmsMalloc(nEntries * sizeof(cmsUInt8Number));

    for (i=0; i < nEntries; i++) {

        if (Range == 0) Out[i] = 0;
        else Out[i] = (cmsUInt8Number) ((cmsFloat64Number) Line[i] - Min) / Range;
    }

    return Out;
}
