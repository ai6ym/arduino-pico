#pragma once

#define PICO_RP2350A 0
#define RP2350_PSRAM_CS (0u)

// USB is the application console. UART1 is wired for half-duplex UPDI:
// RX is on the target side of R63 and TX reaches it through R63.
#define PIN_SERIAL1_TX (255u)
#define PIN_SERIAL1_RX (255u)
#define PIN_SERIAL2_TX (8u)
#define PIN_SERIAL2_RX (5u)
#define PIN_T42_UPDI_TX PIN_SERIAL2_TX
#define PIN_T42_UPDI_RX PIN_SERIAL2_RX

// SPI0 is the host side of the inter-MCU link.
#define PIN_SPI0_MISO (16u)
#define PIN_SPI0_SS   (17u)
#define PIN_SPI0_SCK  (18u)
#define PIN_SPI0_MOSI (19u)
#define PIN_SPI1_MISO (255u)
#define PIN_SPI1_SS   (255u)
#define PIN_SPI1_SCK  (255u)
#define PIN_SPI1_MOSI (255u)
#define PIN_T42_MPRQ  (20u)
#define PIN_T42_SPRQ  (21u)

// Wire reaches the Bottom/RF board. Wire1 reaches the Front/Battery board.
#define PIN_WIRE0_SDA (28u)
#define PIN_WIRE0_SCL (29u)
#define PIN_WIRE1_SDA (10u)
#define PIN_WIRE1_SCL (11u)

// The primary supplies the secondary's reference clock before releasing RUN.
#define PIN_T42_SECONDARY_RUN    (12u)
#define PIN_T42_SECONDARY_SWDIO  (13u)
#define PIN_T42_SECONDARY_SWCLK  (14u)
#define PIN_T42_SECONDARY_XIN    (15u)

// Each I2S bus has its own BCLK and frame sync. AF needs swapClocks().
#define PIN_T42_RF_BCLK (22u)
#define PIN_T42_RF_LRCK (23u)
#define PIN_T42_RF_DOUT (24u)
#define PIN_T42_RF_DIN  (25u)
#define PIN_T42_AF_LRCK (26u)
#define PIN_T42_AF_BCLK (27u)
#define PIN_T42_AF_MCLK (30u)
#define PIN_T42_AF_DOUT (31u)
#define PIN_T42_AF_DIN  (32u)

#define PIN_T42_ATT_CLK   (1u)
#define PIN_T42_ATT_DATA  (2u)
#define PIN_T42_ATT_LE    (3u)
#define PIN_T42_FRONT_EXT (9u)
#define PIN_T42_KEY_DAH   (33u)
#define PIN_T42_SD_REQ    (34u)
#define PIN_T42_KEY_DIT   (35u)
#define PIN_T42_SD_ACK    (36u)
#define PIN_T42_TX        (37u)
#define PIN_T42_BAND0     (38u)
#define PIN_T42_BAND1     (39u)
#define PIN_T42_BAND2     (40u)
#define PIN_T42_FREQ_SEL  (41u)
#define PIN_T42_QSE_CTRL  (43u)
#define PIN_T42_QSD_CTRL  (44u)
#define PIN_T42_TX_RST    (45u)
#define PIN_T42_RX_RST    (46u)
#define PIN_T42_CAL_CTRL  (47u)

#define SERIAL_HOWMANY (2u)
#define SPI_HOWMANY    (1u)
#define WIRE_HOWMANY   (2u)

#include "../generic/common.h"

#undef PINS_COUNT
#undef NUM_DIGITAL_PINS
#undef NUM_ANALOG_INPUTS
#define PINS_COUNT        (48u)
#define NUM_DIGITAL_PINS  (48u)
#define NUM_ANALOG_INPUTS (8u)
