int32
fits_is_compressed_image(fitsfile *fptr)

{
    int32 compressed;

    if (fptr->Fptr >= 8)
    {
        compressed = !(fptr->Fptr & 0x01);
    }
    else
    {
        compressed = 0;
    }
    return(compressed);
}
