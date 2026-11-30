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
            << "Development build 0.1.0\n"
            << "Status: research prototype\n\n";
    }

    void print_status()
    {
        std::cout
            << "The project is set up and running.\n"
            << "No PlayStation 3 game code is loaded yet.\n\n"
            << "Next milestone: build the core runtime foundations.\n";
    }
}

int main()
{
    print_banner();
    print_status();

    return 0;
}
