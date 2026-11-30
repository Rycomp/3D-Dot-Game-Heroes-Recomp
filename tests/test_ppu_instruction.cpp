#include "dotforge/ppu_instruction.hpp"

#include <cassert>
#include <cstdint>
#include <string>

int main()
{
    // Synthetic encoding for: addi r3, r0, 42.
    constexpr std::uint32_t addi_r3_r0_42 = 0x3860002AU;

    const auto instruction = dotforge::ppu::decode(addi_r3_r0_42);

    assert(instruction.word == addi_r3_r0_42);
    assert(instruction.primary_opcode == 14);
    assert(instruction.rt_or_rs == 3);
    assert(instruction.ra == 0);
    assert(instruction.immediate == 42);
    assert(std::string(dotforge::ppu::mnemonic(instruction.primary_opcode)) == "addi");

    const auto unknown = dotforge::ppu::decode(0xFC000000U);
    assert(std::string(dotforge::ppu::mnemonic(unknown.primary_opcode)) == "unknown");

    return 0;
}
