#ifndef _SPIF_H_
#define _SPIF_H_

/***********************************************************************************************************

  Author:     Nima Askari
  Github:     https://www.github.com/NimaLTD
  LinkedIn:   https://www.linkedin.com/in/nimaltd
  Youtube:    https://www.youtube.com/@nimaltd
  Instagram:  https://instagram.com/github.NimaLTD

  Version:    2.0.0

  History:
              2.0.0
              - Rewrite again
              - Support STM32CubeMx Packet installer

***********************************************************************************************************/

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdint.h>
#include <stddef.h>

typedef struct {
    int dummy;
} SPIF_HandleTypeDef;

int SPIF_WriteAddress(SPIF_HandleTypeDef *hspif, uint32_t addr, uint8_t *data, uint32_t len);
int SPIF_ReadAddress(SPIF_HandleTypeDef *hspif, uint32_t addr, uint8_t *data, uint32_t len);
int SPIF_EraseChip(SPIF_HandleTypeDef *hspif);

// File intentionally left empty to avoid multiple definition errors.

#ifdef __cplusplus
}
#endif
#endif