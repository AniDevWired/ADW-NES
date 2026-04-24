#include "adw_6502.h"
#include "Bus.h"
#include <cstdint>

adw_6502::adw_6502()
{
}

adw_6502::~adw_6502()
{
}

uint8_t adw_6502::read(uint16_t addr) {
    return bus->read(addr, false);
}

void adw_6502::write(uint16_t addr, uint8_t data) {
    bus->write(addr, data);
}
