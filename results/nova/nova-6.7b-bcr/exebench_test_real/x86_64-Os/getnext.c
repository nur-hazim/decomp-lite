static void
func0(struct pci_vtnet_softc *sc,
    struct iovec *iov, uint32_t *niov, uint16_t *plen)
{

	if (iov->iov_len == 8) {
		*niov = 0;
		*plen = sc->vsc_tx_hdrlen;
	} else {
		*plen = sc->vsc_tx_hdrlen;
		*niov = iov->iov_len + 8;
	}
}
