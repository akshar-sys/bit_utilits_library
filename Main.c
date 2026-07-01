#include <Stdio.h>
#include <Stdint.h>
#include "bit_utils.h" // custom header we created

int main(void)
{
 //example test code
    uint32_t reg = 0;
    reg = bit_feild_mask_shift(3,2);
    printf("%u\n",reg);
    BIT_CLEAR(&reg , 2);
    printf("%u\n",reg);
    clear_all(&reg);
    printf("%u\n",reg);
}