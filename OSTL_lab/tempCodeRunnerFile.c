#include <stdio.h>

struct DeviceStatus {
    unsigned int ready     : 1;  // Bit 0
    unsigned int busy      : 1;  // Bit 1
    unsigned int error     : 1;  // Bit 2
    unsigned int overflow  : 1;  // Bit 3
    unsigned int underflow : 1;  // Bit 4
    unsigned int timeout   : 1;  // Bit 5
    unsigned int parity    : 1;  // Bit 6
    unsigned int reserved  : 1;  // Bit 7
};

int main() {
    struct DeviceStatus status = {0};   // sets all flags to 0

    // Turn on some flags
    status.ready = 1;
    status.error = 1;
    status.timeout = 1;

    printf("Device Status Register:\n");
    printf("Bit 0 - Ready     : %u\n", status.ready);
    printf("Bit 1 - Busy      : %u\n", status.busy);
    printf("Bit 2 - Error     : %u\n", status.error);
    printf("Bit 3 - Overflow  : %u\n", status.overflow);
    printf("Bit 4 - Underflow : %u\n", status.underflow);
    printf("Bit 5 - Timeout   : %u\n", status.timeout);
    printf("Bit 6 - Parity    : %u\n", status.parity);
    printf("Bit 7 - Reserved  : %u\n", status.reserved);

    printf("\nSize of register: %zu byte(s)\n", sizeof(status));

    return 0;
}