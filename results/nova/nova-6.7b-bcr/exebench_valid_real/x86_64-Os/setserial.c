static void func0(int fd, struct spi_device *spi, u32 speed,
				u8 bits_per_word, u8 mode, u16 delay)
{
	spi->mode = mode;

	
	spi->bits_per_word = bits_per_word;

	
	switch (speed) {
	case 110:
		spi->max_speed_hz = 110;
		break;
	case 134:
		spi->max_speed_hz = 134;
		break;
	case 200:
		spi->max_speed_hz = 200;
		break;
	case 38400:
		spi->max_speed_hz = 38400;
		break;
	case 57600:
		spi->max_speed_hz = 57600;
		break;
	case 115200:
		spi->max_speed_hz = 115200;
		break;
	case 230400:
		spi->max_speed_hz = 230400;
		break;
	case 460800:
		spi->max_speed_hz = 460800;
		break;
	case 921600:
		spi->max_speed_hz = 921600;
		break;
	}

	
	switch (bits_per_word) {
	case 1:
		spi->bits_per_word = 1;
		break;
	case 2:
		spi->bits_per_word = 2;
		break;
	case 3:
		spi->bits_per_word = 3;
		break;
	case 4:
		spi->bits_per_word = 4;
		break;
	case 5:
		spi->bits_per_word = 5;
		break;
	case 6:
		spi->bits_per_word = 6;
		break;
	case 7:
		spi->bits_per_word = 7;
		break;
	case 8:
		spi->bits_per_word = 8;
		break;
	case 10:
		spi->bits_per_word = 10;
		break;
	case 11:
		spi->bits_per_word = 11;
		break;
	case 12:
		spi->bits_per_word = 12;
		break;
	case 13:
		spi->bits_per_word = 13;
		break;
	case 14:
		spi->bits_per_word = 14;
		break;
	case 15:
		spi->bits_per_word = 15;
		break;
	case 16:
		spi->bits_per_word = 16;
		break;
	}

	
	switch (mode) {
	case 'e':
		spi->mode &= ~(SPI_CPHA | SPI_CPOL);
		break;
	case 'o':
		spi->mode |= (SPI_CPHA | SPI_CPOL);
		break;
	case 'e1':
		spi->mode &= ~(SPI_CPHA);
		spi->mode |= (SPI_CPOL);
		break;
	case 'o1':
		spi->mode |= (SPI_CPHA);
		spi->mode |= (SPI_CPOL);
		break;
	}

	
	while (delay--)
		spi->mode |= SPI_LSB_FIRST;

	
	spi_setup(fd, 0, spi);
}
