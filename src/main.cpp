#include "dotforge/ppu_instruction.hpp"

#include <cstdint>
#include <iostream>

namespace
{
    void print_banner()
    {
        std::cout
            << "========================================\n"
            << "              DOTFORGE                  \n"
            << "       3D Dot Game Heroes Recomp         \n"
            << "========================================\n"
            << "Development build 0.2.0\n"
            << "Milestone: PPU instruction research\n\n";
    }

    void run_decoder_demo()
    {
        // Synthetic PowerPC instruction: addi r3, r0, 42.
        // This is a teaching/test value, not extracted game code.
        constexpr std::uint32_t sample_instruction = 0x3860002AU;

        const auto decoded = dotforge::ppu::decode(sample_instruction);

        std::cout << "PPU decoder prototype\n"
                  << "Raw instruction: 0x3860002A\n"
                  << "Decoded fields:  " << dotforge::ppu::describe(decoded) << "\n\n"
                  << "This prototype decodes instruction fields only.\n"
                  << "It does not load or execute PS3 game code.\n";
    }
}

int main()
{
    print_banner();
    run_decoder_demo();
    return 0;
}
