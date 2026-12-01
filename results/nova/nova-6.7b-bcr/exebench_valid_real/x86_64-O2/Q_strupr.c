char *func0( char *str ){
	char *cp;
	for ( cp = str; *cp; ++cp )
	{
		if ( 'a' <= *cp && *cp <= 'z' ) {
			*cp += 'A' - 'a';
		}
	}
	return str;
}
