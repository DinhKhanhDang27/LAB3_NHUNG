#include "flash_user.h"
#include "stm32f4xx_hal.h"

int FLASH_Write(uint8_t *data, uint32_t len) {
    if (len == 0 || len > FLASH_USER_MAX_LEN) return 0;
    HAL_FLASH_Unlock();
    // Xóa sector 11 trước khi ghi
    FLASH_EraseInitTypeDef eraseInitStruct;
    uint32_t sectorError = 0;
    eraseInitStruct.TypeErase = FLASH_TYPEERASE_SECTORS;
    eraseInitStruct.Sector = FLASH_SECTOR_11;
    eraseInitStruct.NbSectors = 1;
    eraseInitStruct.VoltageRange = FLASH_VOLTAGE_RANGE_3;
    if (HAL_FLASHEx_Erase(&eraseInitStruct, &sectorError) != HAL_OK) {
        HAL_FLASH_Lock();
        return 0;
    }
    // Ghi từng byte
    for (uint32_t i = 0; i < len; i++) {
        if (HAL_FLASH_Program(FLASH_TYPEPROGRAM_BYTE, FLASH_USER_START_ADDR + i, data[i]) != HAL_OK) {
            HAL_FLASH_Lock();
            return 0;
        }
    }
    // Ghi ký tự kết thúc chuỗi
    HAL_FLASH_Program(FLASH_TYPEPROGRAM_BYTE, FLASH_USER_START_ADDR + len, 0);
    HAL_FLASH_Lock();
    return 1;
}

int FLASH_Read(uint8_t *data, uint32_t maxlen) {
    if (maxlen == 0 || maxlen > FLASH_USER_MAX_LEN) return 0;
    uint32_t addr = FLASH_USER_START_ADDR;
    uint32_t i = 0;
    while (i < maxlen) {
        uint8_t val = *(volatile uint8_t *)(addr + i);
        data[i] = val;
        if (val == 0) break;
        i++;
    }
    return 1;
}

int FLASH_Erase(void) {
    HAL_FLASH_Unlock();
    FLASH_EraseInitTypeDef eraseInitStruct;
    uint32_t sectorError = 0;
    eraseInitStruct.TypeErase = FLASH_TYPEERASE_SECTORS;
    eraseInitStruct.Sector = FLASH_SECTOR_11;
    eraseInitStruct.NbSectors = 1;
    eraseInitStruct.VoltageRange = FLASH_VOLTAGE_RANGE_3;
    if (HAL_FLASHEx_Erase(&eraseInitStruct, &sectorError) != HAL_OK) {
        HAL_FLASH_Lock();
        return 0;
    }
    HAL_FLASH_Lock();
    return 1;
}
