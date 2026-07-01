#include <stdio.h>
#include <stdint.h>
#include "bit_utils.h"

// Generates a basic 8-bit single-bit mask
uint8_t Bit_mask_8(uint8_t pos)
{
    return 1U << pos;
}

// Generates a base bitfield mask (e.g., width 3 -> 0000 0111)
uint8_t bit_feild_mask(uint8_t width)
{
    // Changed 1UL to 1U since the function returns a uint8_t
    return ((1U << width) - 1);
}

// Generates a shifted bitfield mask
uint8_t bit_feild_mask_shift(uint8_t width, uint8_t pos)
{
    return (((1U << width) - 1) << pos);
}

// FIXED: Uses uint32_t* pointer to permanently modify the real register
void bit_set(uint32_t *reg, uint8_t pos)
{
    *reg |= Bit_mask_8(pos);
}

// FIXED: Uses pointer and changed name consistency to void return
void BIT_CLEAR(uint32_t *reg, uint8_t pos)
{
    *reg &= ~Bit_mask_8(pos);
}

// FIXED: Uses pointer to modify the real register
void BIT_TOGGLE(uint32_t *reg, uint8_t pos)
{
    *reg ^= Bit_mask_8(pos);
}

// FIXED: Changed reg to uint32_t to match the calculation size safely
uint8_t BIT_READ(uint32_t reg, uint8_t pos)
{
    return ((reg & Bit_mask_8(pos)) >> pos);
}

// FIXED: Perfectly isolates and reads a specific cluster of bits
uint8_t BITFEILD_READ(uint32_t reg, uint8_t pos, uint8_t width)
{
    return ((reg >> pos) & bit_feild_mask(width));
}

void clear_all(uint32_t *reg)
{
    *reg &= 0u;
}