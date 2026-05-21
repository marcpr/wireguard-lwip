idf_component_register(
    SRCS
        "wireguard_platform.c"
        "src/wireguard.c"
        "src/wireguardif.c"
        "src/crypto.c"
        "src/crypto/refc/blake2s.c"
        "src/crypto/refc/chacha20.c"
        "src/crypto/refc/chacha20poly1305.c"
        "src/crypto/refc/poly1305-donna.c"
        "src/crypto/refc/x25519.c"
    INCLUDE_DIRS
        "src"
        "src/crypto/refc"
    REQUIRES
        lwip
        esp_system
        esp_netif
)

# Suppress false-positive -Werror=stringop-overread in wireguard's x25519.c
set_source_files_properties(src/crypto/refc/x25519.c PROPERTIES
    COMPILE_FLAGS "-Wno-stringop-overread"
)
