#ifndef bit_utils_H
#define bit_utils_H

#include <stdio.h>
#include <stdint.h>

/* --- Mask Generation Functions --- */
uint8_t Bit_mask_8(uint8_t pos);
uint8_t bit_feild_mask(uint8_t width);
uint8_t bit_feild_mask_shift(uint8_t width, uint8_t pos);

/* --- Register Modification Functions (Pass-by-Pointer) --- */
void bit_set(uint32_t *reg, uint8_t pos);
void BIT_CLEAR(uint32_t *reg, uint8_t pos);
void BIT_TOGGLE(uint32_t *reg, uint8_t pos);

/* --- Register Read Functions (Pass-by-Value) --- */
uint8_t BIT_READ(uint32_t reg, uint8_t pos);
uint8_t BITFEILD_READ(uint32_t reg, uint8_t pos, uint8_t width);
void clear_all(uint32_t *reg);
#endif



