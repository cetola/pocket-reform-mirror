#ifndef _PLAT_VECTOR_H
#define _PLAT_VECTOR_H

#define FW_STRING1 "VREF1SYS"
#define FW_STRING2 "R1"

//#define FACTORY_MODE 1

#define PIN_SDA 0
#define PIN_SCL 1
#define PIN_SDA1 2
#define PIN_SCL1 3

#define PIN_FLIGHTMODE 29
#define PIN_KBD_UART_TX 4
#define PIN_KBD_UART_RX 5
// FIXME this is DISP_2_PWM
#define PIN_MODEM_RESET 6
#define PIN_DISP_EN 7
#define PIN_SOM_MOSI 8
#define PIN_SOM_SS0 9
#define PIN_SOM_SCK 10
#define PIN_SOM_MISO 11
#define PIN_SOM_UART_TX 12
#define PIN_SOM_UART_RX 13
#define PIN_FUSB_INT 14
#define PIN_SENSOR_INT 15
#define PIN_LED_R 16
#define PIN_LED_R_PWM_SLICE 0
#define PIN_LED_R_PWM_CHAN PWM_CHAN_A
#define PIN_WOWLAN 17
#define PIN_SOM_WAKE 19
#define PIN_WOWWAN 20
#define PIN_WIFI_DISABLE 21
#define PIN_SOM_RESET 22

//#define PIN_KICKSTART 25
#define PIN_USB_LOADER_SW 26
#define PIN_PHONE_DPR 27

#define PIN_MODEM_POWER 18
#define PIN_V20_DP_HPD 25

// FUSB302B USB-PD controller
#define FUSB_ADDR 0x22
// MAX17320 protector/balancer
// https://datasheets.maximintegrated.com/en/ds/MAX17320.pdf
#define MAX_ADDR1 0x36
#define MAX_ADDR2 0x0b
// MP2650 charger
// https://www.monolithicpower.com/en/documentview/productdocument/index/version/2/document_type/Datasheet/lang/en/sku/MP2650GV/document_id/9664/
#define MPS_ADDR 0x5c
#define TMUX_ADDR 0x54
// PCA9536DP GPIO extender (for USWITCHes)
#define PCA9536_ADDR 0x41
// PCA9557PW GPIO extender
#define PCA9557_ADDR 0x19
// TODO eeprom: 0x50/0x58

// FIXME unused dummy pin
#define PIN_DISP_RESET 23
#define PIN_PWREN_LATCH 23
#define PIN_1V1_ENABLE 23
#define PIN_3V3_ENABLE 23
#define PIN_5V_ENABLE 23
#define PIN_LED_G 23
#define PIN_LED_B 23
#define PIN_USB_SRC_ENABLE 23
#define PIN_USB_SRC1_ENABLE 23
#define PIN_USB_SRC2_ENABLE 23
#define PIN_LED_B_PWM_SLICE 7
#define PIN_LED_B_PWM_CHAN PWM_CHAN_B


#endif
