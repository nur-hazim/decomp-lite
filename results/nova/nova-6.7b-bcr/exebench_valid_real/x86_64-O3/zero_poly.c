static void func0(struct dm_verity *v)
{
	v->salt_size = 0;
	v->salt = NULL;
	v->root_digest = NULL;
	v->hmac_digest_size = 0;
	v->hash_size = 0;
	v->hash_algo = NULL;
	v->verify_wq = NULL;
	v->bv = NULL;
	v->tfm = NULL;
	v->verify_sb = NULL;
}
