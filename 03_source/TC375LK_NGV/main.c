#include "main.h"

void main (void)
{
    SYSTEM_Init();

    while (1)
    {
        my_printf("Hello World!\n");
        delay_ms(1000);
    } /* End of while */
}
