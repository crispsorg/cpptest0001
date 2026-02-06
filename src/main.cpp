#include <iostream>
#include <cpptest0001/app.hpp>
#include <cpptest0001/version.hpp>

int main(int argc, char* argv[]) {
    std::cout << "cpptest0001 v" << cpptest0001::VERSION << std::endl;

    cpptest0001::App app;

    if (argc > 1) {
        std::string command(argv[1]);
        if (command == "--version" || command == "-v") {
            return 0;
        }
        if (command == "--help" || command == "-h") {
            std::cout << "Usage: cpptest0001 [OPTIONS]" << std::endl;
            std::cout << "Options:" << std::endl;
            std::cout << "  -h, --help     Show this help message" << std::endl;
            std::cout << "  -v, --version  Show version" << std::endl;
            return 0;
        }
    }

    return app.run();
}
