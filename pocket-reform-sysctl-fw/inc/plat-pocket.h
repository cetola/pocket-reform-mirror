#ifndef _PLAT_POCKET_H
#define _PLAT_POCKET_H

#define FW_STRING1 "PREF1SYS"
#define FW_STRING2 "R1"

#define PIN_SDA 0
#define PIN_SCL 1

#define PIN_DISP_RESET 2
#define PIN_FLIGHTMODE 3
#define PIN_KBD_UART_TX 4
#define PIN_KBD_UART_RX 5
#define PIN_WOWWAN 6
// TODO: FIXME: DISP_2_PWM on v20
#define PIN_DISP_EN 7
#define PIN_SOM_MOSI 8
#define PIN_SOM_SS0 9
#define PIN_SOM_SCK 10
#define PIN_SOM_MISO 11
#define PIN_SOM_UART_TX 12
#define PIN_SOM_UART_RX 13
#define PIN_FUSB_INT 14
#define PIN_LED_B 15
#define PIN_LED_B_PWM_SLICE 7
#define PIN_LED_B_PWM_CHAN PWM_CHAN_B
#define PIN_LED_R 16
#define PIN_LED_R_PWM_SLICE 0
#define PIN_LED_R_PWM_CHAN PWM_CHAN_A
#define PIN_LED_G 17
#define PIN_MODEM_POWER 18
#define PIN_SOM_WAKE 19
#define PIN_MODEM_RESET 20
#define PIN_1V1_ENABLE 23
// 3V3_ENABLE on v10, kickstart (power on button) DP HPD output on v20
#define PIN_3V3_ENABLE 24
#define PIN_V20_DP_HPD 24
// 5V_ENABLE on v10, kickstart (power on button) input on v20
#define PIN_5V_ENABLE 25
#define PIN_PHONE_DPR 27
// USB_SRC/PWREN_LATCH on v10, USB_SRC1/USB_SRC2 on v20
#define PIN_USB_SRC_ENABLE 28
#define PIN_USB_SRC1_ENABLE 28
#define PIN_PWREN_LATCH 29
#define PIN_USB_SRC2_ENABLE 29
// NC on v10, EDL/USB bootloader enable on v20
#define PIN_USB_LOADER_SW 26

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

#endif
