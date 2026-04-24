#pragma once

class Bus;

class adw_6502 {
private:
public:
    adw_6502();
    ~adw_6502();

public: 
    enum FLAGS6502 {
        C = (1 << 0), // Carry bit
        Z = (1 << 1), // Zero
        I = (1 << 2), // Disable interrupts
        D = (1 << 3), // Decimal Mode(unused in this implementation)
        B = (1 << 4), // Break
        U = (1 << 5), // unused
        O = (1 << 6), // Overflow
        N = (1 << 7) // Negative
    };

    uint8_t a = 0x00; // accumulator 
    uint8_t x = 0x00; // register x
    uint8_t y = 0x00; // // register y
    uint8_t stptr = 0x00; // stack pointer
    uint16_t pc = 0x0000; // program counter (points to location on da bus)
    uint8_t status = 0x00; // status register

    void ConnectBus(Bus *n) { bus = n; }

private: 
    Bus *bus = nullptr;
    uint8_t read(uint16_t addr);
    void write(uint16_t addr, uint8_t data);
};