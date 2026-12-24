#ifndef _POCKET_SYSCTL_H
#define _POCKET_SYSCTL_H

#include <stdint.h>

#include "pico/stdlib.h"
#include "pico/binary_info.h"
#include "hardware/i2c.h"
#include "hardware/spi.h"
#include "hardware/irq.h"
//#include "hardware/rtc.h"
#include "hardware/clocks.h"
#include "hardware/pwm.h"
#include "hardware/watchdog.h"
#include "hardware/structs/watchdog.h"
//#include "hardware/structs/vreg_and_chip_reset.h"


#define PLATFORM_CLASSIC 1
#define PLATFORM_POCKET 2
#define PLATFORM_NEXT 3
#define PLATFORM_VECTOR 4

// FIXME buildtime constant
#define PLATFORM PLATFORM_VECTOR

#if PLATFORM == PLATFORM_VECTOR
#include "plat-vector.h"
#else
#include "plat-pocket.h"
#endif

// #define OTG_AS_5V // WARNING: defining this requires the hardware mod described in https://source.mnt.re/reform/pocket-reform/-/issues/3
// #define FACTORY_MODE // turn device on immediately after starting sysctl
#define ACM_ENABLED // usb serial control for debugging

#define I2C_TIMEOUT (1000 * 20)

#define UART_ID uart1
#define BAUD_RATE 115200
#define DATA_BITS 8
#define STOP_BITS 1
#define PARITY UART_PARITY_NONE

#define BOOT_MAGIC_2 0xAA55F0F0
#define BOOT_MAGIC_3 0x0F0F55AA
#define BOOT_MAGIC_OFF (io_rw_32)(-1)

#define BATTERY_CAPACITY_MILLIAMP_HOURS 4000

#include "pd_com.h"

typedef struct battery_info_s
{
  bool som_is_powered;

  // reported by charger
  float battery_volts;
  float battery_amps;
  float input_volts;
  int cell_max_mah;

  // reported by balancer
  float cell1_volts;
  float cell2_volts;
  int charge_percentage;
  float time_to_empty;
  float gauge_avg_milliamps;
  float gauge_vpack;

  // metadata
  bool print_pack_info;
  uint16_t max17320_devname;
  uint16_t ticks;
} battery_info_s;

#include "fusb302b.h"
#include "pd.h"
#include "max17320.h"
#include "mp2650.h"
#include "ext_gpio.h"

// Shared functions with communication classes
int mb_version();
void som_wake();
void turn_som_power_on();
void turn_som_power_off();
void set_display_v2_backlight_unlock(int on);
int get_display_v2_backlight_unlocked();
void set_display_backlight(int percent);
void set_display_backlight_freq(int freq);

void usb_host_5v_set(int port, int enable);
void set_usb_mode(int port, int mode);
void charger_enable_charge(int current);
void charger_disable_charge();
void enter_powersave(void);

// Recommended to call these around any i2c transactions
void sysctl_enable_irqs();
void sysctl_disable_irqs();

// platform specific
void plat_set_dp_hpd(int val);

#endif
