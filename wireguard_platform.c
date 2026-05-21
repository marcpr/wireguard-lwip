#include "wireguard-platform.h"
#include "crypto.h"
#include "lwip/sys.h"
#include "esp_random.h"

uint32_t wireguard_sys_now(void)
{
    return sys_now();
}

void wireguard_random_bytes(void *bytes, size_t size)
{
    esp_fill_random(bytes, size);
}

void wireguard_tai64n_now(uint8_t *output)
{
    uint64_t millis   = sys_now();
    uint64_t seconds  = 0x400000000000000aULL + (millis / 1000);
    uint32_t nanos    = (millis % 1000) * 1000;
    U64TO8_BIG(output + 0, seconds);
    U32TO8_BIG(output + 8, nanos);
}

bool wireguard_is_under_load(void)
{
    return false;
}
