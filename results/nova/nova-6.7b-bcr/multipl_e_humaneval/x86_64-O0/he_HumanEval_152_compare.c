static
cmsUInt8Number* func0(cmsUInt32Number n, cmsUInt8Number* input, cmsUInt8Number* output,
                               cmsUInt32Number* Err)
{
    cmsUInt32Number i;
    cmsUInt8Number* ini = input;
    cmsUInt8Number* outi = output;

    outi = (cmsUInt8Number*) _cmsExpand16to8(outi, n, Err);
    if (outi == NULL && n!= 0) return NULL;

    for (i=0; i < n; i++) {

        cmsUInt16Number d = (cmsUInt16Number) *(cmsUInt16Number*) input - (cmsUInt16Number) *(cmsUInt16Number*) outi;
        if (d < 0)
            d = -d;

        *(cmsUInt8Number*) outi = (cmsUInt8Number) d;

        input+= 2;
        outi++;
    }

    return outi;

    cmsUNUSED_PARAMETER(ini);
}
