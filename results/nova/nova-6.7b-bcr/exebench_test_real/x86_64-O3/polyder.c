void func0(struct mp_image *mpi)
{
    mpi->fmt.hsub = mpi->w * 75 / 25400.0;
    mpi->fmt.vsub = mpi->h * 75 / 25400.0;
    mpi->fmt.hshift = mpi->fmt.hsub * 1000.0 / 75.0;
    mpi->fmt.vshift = mpi->fmt.vsub * 1000.0 / 75.0;
    mpi->fmt.hdr_dims = 0;
}
