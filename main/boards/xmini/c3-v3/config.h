#ifndef _BOARD_CONFIG_H_
#define _BOARD_CONFIG_H_

#include <driver/gpio.h>

#define AUDIO_INPUT_SAMPLE_RATE  16000
#define AUDIO_OUTPUT_SAMPLE_RATE 16000

// Speaker (MAX98357A)
#define AUDIO_I2S_SPK_GPIO_BCLK GPIO_NUM_2
#define AUDIO_I2S_SPK_GPIO_LRCK GPIO_NUM_1
#define AUDIO_I2S_SPK_GPIO_DOUT GPIO_NUM_3

// Microphone (INMP441)
#define AUDIO_I2S_MIC_GPIO_SCK  GPIO_NUM_2
#define AUDIO_I2S_MIC_GPIO_WS   GPIO_NUM_1
#define AUDIO_I2S_MIC_GPIO_DIN  GPIO_NUM_8

// OLED Display (I2C - SH1106)
#define DISPLAY_SDA_PIN         GPIO_NUM_21
#define DISPLAY_SCL_PIN         GPIO_NUM_20
#define DISPLAY_WIDTH           128
#define DISPLAY_HEIGHT          64
#define DISPLAY_MIRROR_X        false
#define DISPLAY_MIRROR_Y        false

// Built-in LED & Boot Button
#define BUILTIN_LED_GPIO        GPIO_NUM_10
#define BOOT_BUTTON_GPIO        GPIO_NUM_9

#endif // _BOARD_CONFIG_H_
