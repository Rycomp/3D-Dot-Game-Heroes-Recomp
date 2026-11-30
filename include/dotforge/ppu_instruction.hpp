#pragma once

#include <cstdint>
#include <string>

namespace dotforge::ppu
{
    // A decoded view of the common fields in a fixed-width 32-bit PPU instruction.
    // This first prototype only identifies a small set of primary opcodes.
    struct Instruction
    {
        std::uint32_t word{};
        std::uint8_t primary_opcode{};
        std::uint8_t rt_or_rs{};
        std::uint8_t ra{};
        std::uint8_t rb{};
        std::uint16_t immediate{};
    };

    Instruction decode(std::uint32_t word) noexcept;
    const char* mnemonic(std::uint8_t primary_opcode) noexcept;
    std::string describe(const Instruction& instruction);
}
