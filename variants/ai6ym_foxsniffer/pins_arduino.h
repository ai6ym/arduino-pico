#pragma once

// Besides Wire0 none of the busses are accessible.
// Defined here purely because the package (IDE?) demands them.
// Likewise the LED is actually the display backlight.

#define PICO_RP2350A 0

// LEDs
#define PIN_LED        (19u)

// Serial
#define PIN_SERIAL1_TX (16u)
#define PIN_SERIAL1_RX (17u)

#define PIN_SERIAL2_TX (16u)
#define PIN_SERIAL2_RX (17u)

// SPI
#define PIN_SPI0_MISO  (20u)
#define PIN_SPI0_MOSI  (23u)
#define PIN_SPI0_SCK   (22u)
#define PIN_SPI0_SS    (21u)

// Wire
#define PIN_WIRE0_SDA  (24u)
#define PIN_WIRE0_SCL  (25u)

#define PIN_WIRE1_SDA  (14u)
#define PIN_WIRE1_SCL  (15u)

#define SERIAL_HOWMANY (2u)
#define SPI_HOWMANY    (1u)
#define WIRE_HOWMANY   (2u)

#include "../generic/common.h"
