#include <stdint.h>

void kernel_main(void)
{
    volatile uint16_t *video = (volatile uint16_t *)0xB8000;
    const char *message = "Onesys loaded.";

    for (uint64_t i = 0; message[i] != '\0'; ++i) {
        video[i] = (uint16_t)message[i] | (uint16_t)0x0700;
    }

    for (;;) {
        __asm__ volatile("hlt");
    }
}
