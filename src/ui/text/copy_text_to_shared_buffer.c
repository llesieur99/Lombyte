#include "types.h"

struct Str19 {
    char c[19];
};

extern const struct Str19 message_too_long_label __asm__("D_001E7AA8");
extern char               message_text_buffer[0x50] __asm__("D_0019A440");
extern u32                strlen(const char *);
extern char              *strcpy(char *, const char *);
void                      copy_text_to_shared_buffer(char *s) __asm__("FUN_001ff658");

void copy_text_to_shared_buffer(char *source_text) {
    if (strlen(source_text) < 0x50) {
        *(struct Str19 *)message_text_buffer = message_too_long_label;
    }
    strcpy(message_text_buffer, source_text);
}

/* Holds a message of fewer than 0x50 characters (the length test above). */
char message_text_buffer[0x50] __asm__("D_0019A440") = {0};

extern __typeof__(copy_text_to_shared_buffer) func_001FF658 __attribute__((alias("FUN_001ff658")));

const struct Str19 message_too_long_label __asm__("D_001E7AA8") = {"(Message too long)"};

u32 D_0019A490[460] = {
#include "data_inc/D_0019A490.inc"
};

const u8  D_001E7ABB __attribute__((section(".rodata"))) = 0;
const u32 D_001E7ABC __attribute__((section(".rodata"))) = 0;

const struct {
    char m0[20];
    u32  m14[3];
} D_001E7AC0 __attribute__((section(".rodata"))) = {
#include "data_inc/D_001E7AC0.inc"
};
