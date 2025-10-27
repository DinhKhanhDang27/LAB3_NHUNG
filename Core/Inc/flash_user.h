#ifndef FLASH_USER_H
#define FLASH_USER_H
#include <stdint.h>

#define FLASH_USER_START_ADDR   0x080E0000U
#define FLASH_USER_END_ADDR     0x080FFFFFU
#define FLASH_USER_MAX_LEN      256

int FLASH_Write(uint8_t *data, uint32_t len);
int FLASH_Read(uint8_t *data, uint32_t maxlen);
int FLASH_Erase(void);

#endif // FLASH_USER_H
