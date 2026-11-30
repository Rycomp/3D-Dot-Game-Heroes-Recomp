#include "dotforge/ppu_instruction.hpp"

#include <iomanip>
#include <sstream>

namespace dotforge::ppu
{
    Instruction decode(const std::uint32_t word) noexcept
    {
        return Instruction{
            word,
            static_cast<std::uint8_t>((word >> 26U) & 0x3FU),
            static_cast<std::uint8_t>((word >> 21U) & 0x1FU),
            static_cast<std::uint8_t>((word >> 16U) & 0x1FU),
            static_cast<std::uint8_t>((word >> 11U) & 0x1FU),
            static_cast<std::uint16_t>(word & 0xFFFFU)
        };
    }

    const char* mnemonic(const std::uint8_t opcode) noexcept
    {
        switch (opcode)
        {
            case 10: return "cmpli";
            case 14: return "addi";
            case 15: return "addis";
            case 18: return "b";
            case 24: return "ori";
            case 25: return "oris";
            case 32: return "lwz";
            case 36: return "stw";
            default: return "unknown";
        }
    }

    std::string describe(const Instruction& instruction)
    {
        std::ostringstream output;
        output << mnemonic(instruction.primary_opcode)
               << " (opcode " << static_cast<unsigned>(instruction.primary_opcode) << ")"
               << ": RT/RS=r" << static_cast<unsigned>(instruction.rt_or_rs)
               << ", RA=r" << static_cast<unsigned>(instruction.ra)
               << ", RB=r" << static_cast<unsigned>(instruction.rb)
               << ", immediate=0x"
               << std::hex << std::uppercase << std::setw(4)
               << std::setfill('0') << instruction.immediate;
        return output.str();
    }
}
