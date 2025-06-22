#pragma once

// LEDs
#define PIN_LED        (3u)

// Serial
#define PIN_SERIAL1_TX (16u)
#define PIN_SERIAL1_RX (17u)

// Second Serial inaccessible, SDK seems to ignore the SERIAL_HOWMANY definition.
#define PIN_SERIAL2_TX (16u)
#define PIN_SERIAL2_RX (17u)

// SPI
#define PIN_SPI0_MISO  (20u)
#define PIN_SPI0_MOSI  (23u)
#define PIN_SPI0_SCK   (22u)
#define PIN_SPI0_SS    (21u)

// Wire
#define PIN_WIRE0_SDA  (0u)
#define PIN_WIRE0_SCL  (1u)

#define PIN_WIRE1_SDA  (14u)
#define PIN_WIRE1_SCL  (15u)

#define SERIAL_HOWMANY (2u)
#define SPI_HOWMANY    (1u)
#define WIRE_HOWMANY   (2u)

#include "../generic/common.h"
