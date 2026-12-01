static int func0(void *p, int component, int command, int arg)
{
	struct tda998x_priv *priv = p;

	return priv->audio_callback(command, priv, arg);
}
