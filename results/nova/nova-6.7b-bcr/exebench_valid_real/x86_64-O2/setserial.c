static void func0(int fd, struct spi_device *spi, u32 speed_hz,
			   u8 bits_per_word, u8 mode, int cs)
{
	spi->mode = mode;

	switch (speed_hz) {
	case 1200:
		spi_set_clk_div(spi, 1);
		spi_set_clk_rate(spi, 1);
		break;
	case 2400:
		spi_set_clk_div(spi, 1);
		spi_set_clk_rate(spi, 2);
		break;
	case 4800:
		spi_set_clk_div(spi, 1);
		spi_set_clk_rate(spi, 3);
		break;
	case 9600:
		spi_set_clk_div(spi, 1);
		spi_set_clk_rate(spi, 4);
		break;
	case 19200:
		spi_set_clk_div(spi, 1);
		spi_set_clk_rate(spi, 5);
		break;
	case 38400:
		spi_set_clk_div(spi, 1);
		spi_set_clk_rate(spi, 6);
		break;
	case 57600:
		spi_set_clk_div(spi, 1);
		spi_set_clk_rate(spi, 7);
		break;
	case 115200:
		spi_set_clk_div(spi, 1);
		spi_set_clk_rate(spi, 8);
		break;
	case 153600:
		spi_set_clk_div(spi, 1);
		spi_set_clk_rate(spi, 9);
		break;
	case 307200:
		spi_set_clk_div(spi, 1);
		spi_set_clk_rate(spi, 10);
		break;
	case 614400:
		spi_set_clk_div(spi, 1);
		spi_set_clk_rate(spi, 11);
		break;
	case 1228800:
		spi_set_clk_div(spi, 1);
		spi_set_clk_rate(spi, 12);
		break;
	case 1843200:
		spi_set_clk_div(spi, 1);
		spi_set_clk_rate(spi, 13);
		break;
	case 2457600:
		spi_set_clk_div(spi, 1);
		spi_set_clk_rate(spi, 14);
		break;
	case 3072000:
		spi_set_clk_div(spi, 1);
		spi_set_clk_rate(spi, 15);
		break;
	case 4505600:
		spi_set_clk_div(spi, 2);
		spi_set_clk_rate(spi, 15);
		break;
	case 5400000:
		spi_set_clk_div(spi, 2);
		spi_set_clk_rate(spi, 15);
		break;
	case 9000000:
		spi_set_clk_div(spi, 4);
		spi_set_clk_rate(spi, 15);
		break;
	case 18000000:
		spi_set_clk_div(spi, 8);
		spi_set_clk_rate(spi, 15);
		break;
	case 36000000:
		spi_set_clk_div(spi, 16);
		spi_set_clk_rate(spi, 15);
		break;
	case 72000000:
		spi_set_clk_div(spi, 32);
		spi_set_clk_rate(spi, 15);
		break;
	}

	switch (bits_per_word) {
	case 1:
		spi_set_bits_per_word(spi, 1);
		break;
	case 2:
		spi_set_bits_per_word(spi, 2);
		break;
	case 3:
		spi_set_bits_per_word(spi, 3);
		break;
	case 4:
		spi_set_bits_per_word(spi, 4);
		break;
	case 5:
		spi_set_bits_per_word(spi, 5);
		break;
	case 6:
		spi_set_bits_per_word(spi, 6);
		break;
	case 7:
		spi_set_bits_per_word(spi, 7);
		break;
	case 8:
		spi_set_bits_per_word(spi, 8);
		break;
	}

	if (cs == 1)
		spi->mode &= ~SPI_CS_HIGH;
	else
		spi->mode |= SPI_CS_HIGH;
}
