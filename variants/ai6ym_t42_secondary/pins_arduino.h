#pragma once

#define PICO_RP2350A 0
#define RP2350_PSRAM_CS (0u)

// SPI0 is wired to microSD.
#define PIN_SPI0_MISO (4u)
#define PIN_SPI0_SS   (5u)
#define PIN_SPI0_SCK  (6u)
#define PIN_SPI0_MOSI (7u)

#define PIN_CARD_DETECT  (3u)
#define PIN_SD_DAT0_MISO PIN_SPI0_MISO
#define PIN_SD_DAT3_CS   PIN_SPI0_SS
#define PIN_SD_CLK       PIN_SPI0_SCK
#define PIN_SD_CMD_MOSI  PIN_SPI0_MOSI

// Optional J9 expansion pins. Select one peripheral before using the header.
#define PIN_SPI1_MISO  (28u)
#define PIN_SPI1_SS    (29u)
#define PIN_SPI1_SCK   (30u)
#define PIN_SPI1_MOSI  (31u)
#define PIN_WIRE0_SDA  (28u)
#define PIN_WIRE0_SCL  (29u)
#define PIN_WIRE1_SDA  (30u)
#define PIN_WIRE1_SCL  (31u)
#define PIN_SERIAL1_TX (28u)
#define PIN_SERIAL1_RX (29u)
#define PIN_SERIAL2_TX (255u)
#define PIN_SERIAL2_RX (255u)

// Signal names follow the primary. MISO is on an SPI1 RX pad and MOSI
// on an SPI1 TX pad, so use PIO to implement the secondary side of this link.
#define PIN_T42_MPRQ     (22u)
#define PIN_T42_SPRQ     (23u)
#define PIN_T42_MCU_MISO (24u)
#define PIN_T42_MCU_CS   (25u)
#define PIN_T42_MCU_SCK  (26u)
#define PIN_T42_MCU_MOSI (27u)

#define PIN_T42_COL0 (2u)
#define PIN_T42_COL1 (1u)
#define PIN_T42_COL2 (8u)
#define PIN_T42_COL3 (9u)
#define PIN_T42_COL4 (10u)
#define PIN_T42_COL5 (11u)
#define PIN_T42_ROW0 (12u)
#define PIN_T42_ROW1 (13u)
#define PIN_T42_ROW2 (14u)
#define PIN_T42_ROW3 (15u)
#define PIN_T42_ROW4 (16u)
#define PIN_T42_ROW5 (17u)

#define PIN_T42_JACK_DETECT (20u)
#define PIN_T42_SPKR_EN     (32u)
#define PIN_T42_TFT_TE      (33u)
#define PIN_T42_TFT_D7      (34u)
#define PIN_T42_TFT_D6      (35u)
#define PIN_T42_TFT_D5      (36u)
#define PIN_T42_TFT_D4      (37u)
#define PIN_T42_TFT_D3      (38u)
#define PIN_T42_TFT_D2      (39u)
#define PIN_T42_TFT_D1      (40u)
#define PIN_T42_TFT_D0      (41u)
#define PIN_T42_TFT_BL      (42u)
#define PIN_T42_TFT_RST     (43u)
#define PIN_T42_TFT_WR      (44u)
#define PIN_T42_TFT_RD      (45u)
#define PIN_T42_TFT_DC      (46u)
#define PIN_T42_TFT_CS      (47u)

#define SERIAL_HOWMANY (1u)
#define SPI_HOWMANY    (2u)
#define WIRE_HOWMANY   (2u)

#include "../generic/common.h"

#undef PINS_COUNT
#undef NUM_DIGITAL_PINS
#undef NUM_ANALOG_INPUTS
#define PINS_COUNT        (48u)
#define NUM_DIGITAL_PINS  (48u)
#define NUM_ANALOG_INPUTS (8u)
