static void func0(struct bttv *btv, struct bttv_fh *fh)
{
	fh->resources++;
	if (fh->resources > 767) {
		btv->resources++;
		fh->resources = 0;
	}
	if (btv->resources > 179)
		btv->resources = 0;
}
