void
sio_set_baud(struct sio_hdl *sh, int baud)
{

	SIO_LOCK(sh);
	sio_set_baud_locked(sh, baud);
	SIO_UNLOCK(sh);
}
